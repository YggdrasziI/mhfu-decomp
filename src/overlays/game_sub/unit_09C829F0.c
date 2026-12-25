/* unit_09C829F0: 0x09C829F0-0x09C84A84, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C829F0_game_sub.
 */
#include "unk_files.h"
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09C829F0_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of an effect model: the 0x40-byte record selected by the
 * byte at +0x20 of the second argument (records from +0x60 of the first)
 * gives scale, rotation and colour for func_08861E9C / func_088522CC, and
 * the texture pair passed to func_08861D7C is looked up per kind (byte at
 * +0x24, jump table) through func_088DE060. Names are hypotheses read from
 * the code. Optimized for speed.
 * Owns one jump table: jtbl_09CFA658_game_sub (34 words, 0x88 bytes).
 * Matching notes: k (u16) and the callee's fifth parameter u16 keep the
 * constant 2 apart from mode and the hoisted order 1 in a3; the lookup reads
 * D_09D19760_game_sub into a local; the case 15 rotation is a nested inline
 * (its angle slot comes after the vec_scale slots); in cases 25 and 29
 * the key table goes through the keys local assigned after mode; vec_scale
 * takes (src, dst, s); several if/else arms are written in the original's
 * branch order (test inverted).
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef union Col {
    s32 w;
    B4 c;
} Col;

typedef struct Part {
    char pad0[4];
    s16 h4;
    char pad6[0xA];
    Vec v;
    char pad20[0x10];
    f32 a;
    s16 h34;
    u16 h36;
    char pad38[2];
    u16 h3A;
    f32 s;
} Part;

typedef struct Obj {
    char pad0[0x10];
    V3 pos;
    char pad1C[8];
    u8 kind;
    char pad25[6];
    u8 b2B;
    char pad2C[0x10];
    f32 s;
    char pad40[0x20];
    Part parts[5];
    char pad1A0[2];
    u8 b1A2;
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    V3 pos;
    char pad1C[4];
    u8 idx;
} Obj2;

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09A4F0D0 *D_09A4F0D0;
extern char D_09CEC908_game_sub[];
extern char D_09CEC928_game_sub[];
extern char D_09CEC950_game_sub[];
extern char D_09CECA10_game_sub[];
extern char D_09CECA30_game_sub[];
extern char D_09CED008_game_sub[];
extern char D_09CED028_game_sub[];
extern char D_09CED048_game_sub[];
extern char D_09CED070_game_sub[];
extern char D_09CED090_game_sub[];
extern char D_09CED0C8_game_sub[];
extern char D_09CED160_game_sub[];
extern char D_09CED178_game_sub[];
extern char D_09CED190_game_sub[];
extern char D_09CED1A8_game_sub[];
extern char D_09CED1C8_game_sub[];
extern char D_09CED1E8_game_sub[];
extern char D_09CED210_game_sub[];
extern char D_09CED230_game_sub[];
extern char D_09CED258_game_sub[];
extern char D_09CED280_game_sub[];
extern char D_09CED2A0_game_sub[];
extern char D_09CED2C8_game_sub[];

extern s32 func_088DE060(Unk09A4F0D0 *, u8);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08861D7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_y(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mul33(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

static inline void flip(Mtx *m) {
    Mtx r;
    mtx_identity(&r);
    rot_y(&r, 3.1415927f);
    mul33(m, &r, m);
}

static inline void vec_scale(Vec *src, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(dst)
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define ALPHA(p) ((u8)(u32)(255.0f * (p)->a) << 24)

#define GE_PUT(v) \
    *D_089CC000 = (v); \
    D_089CC000++

#define LOOKUP() \
    idx = func_088DE060(D_09A4F0D0, o->b2B); \
    if (idx == -1) { \
        return; \
    } \
    g = (char *)D_09D19760_game_sub; \
    tex = g + (u8)idx * 0x20 + 0x194A0; \
    pal = g + (u8)idx * 0x10 + 0x19A20

void func_09C829F0_game_sub(Obj *o, Obj2 *a1) {
    Col col;
    Mtx m;
    Vec rot;
    Vec scale;
    Vec pos;
    Mtx r;
    Part *p;
    char *tex;
    char *pal;
    char *keys;
    u16 k;
    s16 mode;
    s8 idx;
    char *g;
    f32 t;

    tex = (char *)&D_09D19760_game_sub->unk19040[0];
    pal = (char *)&D_09D19760_game_sub->unk19460[0];
    p = &o->parts[a1->idx];
    GE_PUT(0xE7000001);
    k = 1;
    switch (o->kind) {
    case 0:
        LOOKUP();
        k = 2;
        if (o->b2B == 0x35 || o->b2B == 0x59) {
            mode = 3;
        } else if (o->b2B != 0x16) {
            mode = 4;
        } else {
            mode = 10;
        }
        rot.z = ANG((u32)p->h3A);
        scale.x = o->s * p->v.x;
        scale.y = o->s * p->v.y;
        scale.z = o->s * p->v.z;
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        col.w = ALPHA(p) | 0xFFFFFF;
        break;
    case 1:
        LOOKUP();
        k = 2;
        mode = 2;
        rot.z = ANG((u32)p->h3A);
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        col.w = ALPHA(p) | 0x2E90F4;
        break;
    case 2:
        if (p->h4 == 0) {
            mode = 0x42;
        } else {
            mode = 0x50;
        }
        k = 2;
        rot.z = ANG((u32)p->h3A);
        scale.x = o->s * p->v.x;
        scale.y = o->s * p->v.y;
        scale.z = o->s * p->v.z;
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        col.w = ALPHA(p) | 0xFFFFFF;
        break;
    case 3:
        if (p->h4 == 0) {
            LOOKUP();
            mode = 2;
            k = 2;
            if (o->b2B == 2 || o->b2B == 0x24 || o->b2B == 0x47) {
                keys = D_09CEC950_game_sub;
            } else {
                keys = D_09CEC908_game_sub;
            }
            func_088522CC(D_089CC438, keys, p->h34, &col);
        } else {
            mode = 0x48;
            func_088522CC(D_089CC438, D_09CEC928_game_sub, p->h34, &col);
        }
        rot.z = ANG((u32)p->h3A);
        vec_scale(&p->v, &scale, p->s);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        break;
    case 4:
        scale.x = p->v.x * p->s;
        scale.y = p->v.y * p->s;
        scale.z = p->v.z * p->s;
        mode = 0x4A;
        rot.z = ANG((u32)p->h3A);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        col.w = ALPHA(p) | 0x111111;
        break;
    case 5:
    case 16:
        mode = 0x4A;
        rot.z = ANG((u32)p->h3A);
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        if (o->kind == 0) {
            col.w = ALPHA(p) | 0x333333;
            break;
        }
        if (o->kind == 5) {
            if (o->b1A2 == 0) {
                keys = D_09CECA10_game_sub;
            } else if (o->b1A2 == 1) {
                keys = D_09CECA30_game_sub;
            }
        } else {
            keys = D_09CED0C8_game_sub;
        }
        func_088522CC(D_089CC438, keys, p->h34, &col);
        break;
    case 6:
        LOOKUP();
        k = 2;
        if (o->b2B == 0x35 || o->b2B == 0x59) {
            mode = 5;
        } else if (o->b2B != 0x16) {
            mode = 8;
        } else {
            mode = 13;
        }
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        func_08861E9C(&scale, &rot, &a1->pos, 0, &m);
        col.w = ALPHA(p) | 0xFFFFFF;
        break;
    case 7:
        LOOKUP();
        k = 2;
        if (o->b2B != 0x16) {
            mode = 2;
        } else {
            mode = 9;
        }
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        rot.z = ANG((u32)p->h3A);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        col.w = ALPHA(p) | 0xFFFFFF;
        break;
    case 9:
        k = 2;
        if (a1->idx == 0) {
            mode = 0x3B;
        } else {
            mode = 0x51;
        }
        t = 5.0f * o->s;
        scale.x = t * p->v.x;
        scale.y = t * p->v.y;
        scale.z = t * p->v.z;
        rot.z = ANG((u32)p->h3A);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        col.w = ALPHA(p) | 0xFFFFFF;
        break;
    case 10:
        scale.x = o->s * p->v.x;
        k = 2;
        mode = 0x2A;
        scale.y = o->s * p->v.y;
        scale.z = o->s * p->v.z;
        pos.x = o->pos.x;
        pos.y = 2.0f + o->pos.y;
        pos.z = o->pos.z;
        func_08861E9C(&scale, &rot, (V3 *)&pos, 0, &m);
        col.w = ALPHA(p) | 0xFFFFFF;
        break;
    case 11:
        mode = 0x23;
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        func_08861E9C(&scale, &rot, &a1->pos, 0, &m);
        col.w = ALPHA(p) | 0x111111;
        break;
    case 12:
    case 19:
        LOOKUP();
        if (o->b2B == 0x15 || o->b2B == 0x2E) {
            k = 2;
            col.w = ALPHA(p) | 0xFFFFFF;
        } else {
            col.w = ALPHA(p) | 0x8AB6D8;
        }
        mode = 4;
        rot.z = ANG((u32)p->h3A);
        scale.x = o->s * p->v.x;
        scale.y = o->s * p->v.y;
        scale.z = o->s * p->v.z;
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        break;
    case 13:
    case 20:
        LOOKUP();
        if (o->b2B == 0x15 || o->b2B == 0x2E) {
            k = 2;
            col.w = ALPHA(p) | 0xFFFFFF;
        } else {
            col.w = ALPHA(p) | 0x8AB6D8;
        }
        mode = p->h4;
        rot.z = ANG((u32)p->h3A);
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        break;
    case 14:
        LOOKUP();
        mode = 0;
        rot.z = ANG((u32)p->h3A);
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        col.w = ALPHA(p) | 0x97D1F8;
        break;
    case 15:
        LOOKUP();
        rot.z = ANG((u32)p->h3A);
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        if (p->h4 == 0) {
            mode = 3;
            if (o->b1A2 == 0) {
                keys = D_09CED008_game_sub;
            } else if (o->b1A2 == 1) {
                keys = D_09CED028_game_sub;
            }
        } else {
            mode = p->h4 % 3 + 4;
            if (o->b2B == 0x14 || o->b2B == 0x27) {
                if (o->b1A2 == 0) {
                    keys = D_09CED048_game_sub;
                } else if (o->b1A2 == 1) {
                    keys = D_09CED090_game_sub;
                }
            } else {
                keys = D_09CED070_game_sub;
            }
            if (p->h4 & 1) {
                flip(&m);
            }
        }
        func_088522CC(D_089CC438, keys, p->h34, &col);
        break;
    case 17:
        k = 2;
        scale.x = o->s * p->v.x;
        scale.y = o->s * p->v.y;
        scale.z = o->s * p->v.z;
        mode = 0x51;
        rot.z = ANG((u32)p->h3A);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        col.w = ALPHA(p) | 0xFFFFFF;
        break;
    case 18:
        LOOKUP();
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        mode = 0;
        rot.z = ANG((u32)p->h3A);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        if (o->b2B == 0x14 || o->b2B == 0x27) {
            if (o->b1A2 == 0) {
                keys = D_09CED160_game_sub;
            } else if (o->b1A2 == 1) {
                keys = D_09CED190_game_sub;
            }
        } else {
            keys = D_09CED178_game_sub;
        }
        func_088522CC(D_089CC438, keys, p->h34, &col);
        break;
    case 21:
        mode = 0x54;
        func_08861E9C(&p->v, &rot, &a1->pos, 0, &m);
        func_088522CC(D_089CC438, D_09CED2C8_game_sub, p->h34, &col);
        break;
    case 22:
        LOOKUP();
        rot.z = ANG((u32)p->h3A);
        vec_scale(&p->v, &scale, p->s);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mode = p->h34 / 2 % 10 + 7;
        func_088522CC(D_089CC438, D_09CED1A8_game_sub, p->h34, &col);
        k = 2;
        break;
    case 32:
        LOOKUP();
        rot.z = ANG((u32)p->h3A);
        func_08861E9C(&p->v, &rot, &a1->pos, 3, &m);
        mode = 6;
        func_088522CC(D_089CC438, D_09CED2C8_game_sub, p->h34, &col);
        break;
    case 25:
    case 30:
    case 33:
        LOOKUP();
        rot.z = ANG((u32)p->h3A);
        vec_copy(&p->v, &scale);
        if (p->h4 & 1) {
            scale.y = -scale.y;
        }
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mode = p->h34 / 3 % 10 + 7;
        keys = D_09CED210_game_sub;
        func_088522CC(D_089CC438, keys, p->h34, &col);
        k = 2;
        break;
    case 23:
        mode = 0x4F;
        rot.z = ANG((u32)p->h3A);
        vec_scale(&p->v, &scale, p->s);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        func_088522CC(D_089CC438, D_09CED1C8_game_sub, p->h34, &col);
        k = 1;
        break;
    case 28:
        LOOKUP();
        rot.y = (f32)(u32)p->h36;
        vec_copy(&p->v, &scale);
        func_08861E9C(&scale, &rot, &a1->pos, 2, &m);
        mode = 5;
        func_088522CC(D_089CC438, D_09CED280_game_sub, p->h34, &col);
        k = 2;
        break;
    case 31:
        rot.x = -1.5707964f;
        mode = 0x54;
        vec_copy(&p->v, &scale);
        func_08861E9C(&scale, &rot, &a1->pos, 1, &m);
        func_088522CC(D_089CC438, D_09CED258_game_sub, p->h34, &col);
        k = 2;
        break;
    case 27:
        rot.x = -1.5707964f;
        mode = 0x54;
        vec_copy(&p->v, &scale);
        func_08861E9C(&scale, &rot, &a1->pos, 1, &m);
        func_088522CC(D_089CC438, D_09CED258_game_sub, p->h34, &col);
        k = 2;
        break;
    case 26:
        mode = 0x4F;
        rot.z = ANG((u32)p->h3A);
        vec_copy(&p->v, &scale);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        func_088522CC(D_089CC438, D_09CED230_game_sub, p->h34, &col);
        break;
    case 29:
        LOOKUP();
        vec_scale(&p->v, &scale, p->s);
        if ((p->h4 >> 1) & 1) {
            scale.x = scale.x * -1.0f;
        }
        func_08861E9C(&scale, &rot, &a1->pos, 0, &m);
        mode = (p->h4 & 1) + 2;
        keys = D_09CED2A0_game_sub;
        func_088522CC(D_089CC438, keys, p->h34, &col);
        k = 2;
        break;
    case 24:
        LOOKUP();
        vec_scale(&p->v, &scale, p->s);
        if ((p->h4 >> 1) & 1) {
            scale.x = scale.x * -1.0f;
        }
        func_08861E9C(&scale, &rot, &a1->pos, 0, &m);
        mode = (p->h4 & 1) + 2;
        keys = D_09CED1E8_game_sub;
        func_088522CC(D_089CC438, keys, p->h34, &col);
        k = 2;
        break;
    case 8:
        break;
    }
    switch (o->kind) {
    case 10:
    case 27:
    case 28:
    case 31:
        break;
    default:
        mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
        break;
    }
    func_08861D7C((UnkObj_A_50 *)tex, (UnkObj_A_70 *)pal, &m, mode, k, col);
    GE_PUT(0xE7000000);
}
