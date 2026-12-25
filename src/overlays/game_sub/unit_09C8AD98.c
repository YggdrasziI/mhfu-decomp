/* unit_09C8AD98: 0x09C8AD98-0x09C8C914, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C8AD98_game_sub.
 */
#include "unk_files.h"
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09C8AD98_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of a model: the record selected by the byte at +0x20 of
 * the second argument (0x40-byte records from +0x60 of the first) gives a
 * scaled vector, an angle, a key index and an alpha; mode, key table and
 * draw call depend on the kind byte at +0x24 (jump table). Names are
 * hypotheses read from the code.
 * Owns one jump table: jtbl_09CFA7D8_game_sub (34 words, 0x88 bytes).
 * Optimized for speed. Matching notes: `k` is a u16 declared before `p`
 * (saved registers; its `andi 0xFFFF` copy of the compare constant 2 in
 * case 26/0x16); the draw callee takes the mode as s32 (s16 adds `seh`);
 * if/else arms written so that the original's fall-through arm comes
 * first; the 0x52 test inside the shared case group of kinds 26/31 is a
 * two-arm switch (`beql` + `b`, both slots `lb`); statement order searched
 * in the blocks that reload the model pointers and emit the GE value.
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
    Vec v;
    char pad10[0x10];
    s8 flag;
    char pad21[3];
    f32 a;
    s16 key;
    u16 ang;
    char pad2C[4];
    f32 s;
    char pad34[0xC];
} Part;

typedef struct Sub {
    char pad0[0x1E8];
    u8 id;
} Sub;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0x8];
    Part parts[1];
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
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09D19760 *D_09D19760_game_sub;
extern char D_09CF0BA8_game_sub[];
extern char D_09CF1538_game_sub[];
extern char D_09CF1560_game_sub[];
extern char D_09CF1758_game_sub[];
extern char D_09CF1778_game_sub[];
extern char D_09CF1798_game_sub[];
extern char D_09CF17B8_game_sub[];
extern char D_09CF17D8_game_sub[];
extern char D_09CF17F8_game_sub[];
extern char D_09CF1818_game_sub[];
extern char D_09CF1838_game_sub[];
extern char D_09CF1858_game_sub[];
extern char D_09CF1878_game_sub[];
extern char D_09CF1898_game_sub[];
extern char D_09CF18B8_game_sub[];
extern char D_09CF18D8_game_sub[];
extern char D_09CF18F8_game_sub[];
extern char D_09CF1918_game_sub[];
extern char D_09CF1938_game_sub[];
extern char D_09CF1998_game_sub[];
extern char D_09CF19B8_game_sub[];
extern char D_09CF19D8_game_sub[];
extern char D_09CF19F8_game_sub[];
extern char D_09CF1A18_game_sub[];
extern char D_09CF1A38_game_sub[];
extern char D_09CF1A58_game_sub[];
extern char D_09CF1A78_game_sub[];
extern char D_09CF1A98_game_sub[];
extern char D_09CF1AB8_game_sub[];
extern char D_09CF1AD8_game_sub[];
extern char D_09CF1AF8_game_sub[];
extern char D_09CF1B18_game_sub[];
extern char D_09CF1B38_game_sub[];
extern char *D_09CF1D38_game_sub[];
extern char D_09CF1DE0_game_sub[];
extern char D_09CF1E68_game_sub[];

extern void func_09C34320_game_sub(Unk09D19760 *unused, Col *out);
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08861C7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s32 arg3, u16 arg4, u32 arg5);
extern void func_08861D7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s32 arg3, u16 arg4, Col arg5);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);
extern s32 func_088DE060(Unk09A4F0D0 *, s32);

static inline void vec_scale_t(Vec *src, f32 s, Vec *dst) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale_q(Vec *src, f32 s, Vec *dst) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(dst)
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
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mul33(Mtx *dst, Mtx *a, char *b) {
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

#define GE_PUT(v) \
    *D_089CC000 = (v); \
    D_089CC000++

void func_09C8AD98_game_sub(Obj *o, Obj2 *a1) {
    f32 fb;
    Col col;
    f32 alpha;
    Mtx m;
    Vec rot;
    Vec scale;
    char *keys;
    UnkObj_A_50 *mdl;
    UnkObj_A_70 *tex;
    u16 k;
    Part *p;
    s32 mode;
    s8 r;

    mdl = &D_09D19760_game_sub->unk19040[0];
    tex = &D_09D19760_game_sub->unk19460[0];
    p = &o->parts[a1->idx];
    k = 1;
    GE_PUT(0xE7000001);
    func_09C34320_game_sub(D_09D19760_game_sub, &col);
    alpha = col.c.b3 / 255.0f;
    switch (o->base.unk24) {
    case 0:
    case 1:
    case 9:
    case 11:
    case 12:
    case 14:
    case 19:
    case 20:
    case 28:
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        rot.z = ANG(p->ang);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        if (o->base.unk24 == 14) {
            mode = 0x23;
        } else {
            mode = 0x4A;
            if (o->base.unk24 == 12) {
                col.c.b0 = 0xFF;
                col.c.b1 = 0xFF;
                col.c.b2 = 0xFF;
            } else if (o->base.unk24 == 20) {
                col.c.b0 = 0x7F;
                col.c.b1 = 0x6D;
                col.c.b2 = 0x54;
            }
        }
        col.c.b3 = (u32)(255.0f * p->a);
        func_08861D7C(mdl, tex, &m, mode, k, col);
        break;
    case 2:
    case 3:
    case 30:
        rot.z = ANG(p->ang);
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        if (o->base.unk24 == 3 || (s32)((*(u32 *)((char *)o + 0x2E0) & 1) != 0) == 1) {
            rot_y(&m, 3.1415927f);
        }
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        if (p->flag == 0) {
            mode = 0x4A;
            col.c.b3 = (u32)(255.0f * alpha * p->a);
        } else {
            mode = 0x23;
            col.c.b3 = (u32)(255.0f * p->a);
        }
        func_08861D7C(mdl, tex, &m, mode, k, col);
        break;
    case 4:
    case 5:
        rot.z = ANG(p->ang);
        func_08861E9C(&p->v, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        if (p->flag == 0) {
            mode = 0x4A;
            col.c.b3 = (u32)(255.0f * alpha * p->a);
        } else {
            mode = 0x23;
            col.c.b3 = (u32)(255.0f * p->a);
        }
        func_08861D7C(mdl, tex, &m, mode, k, col);
        break;
    case 6:
    case 8:
    case 15:
        rot.z = ANG(p->ang);
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        func_08861C7C(mdl, tex, &m, 0x55, k, (u32)(255.0f * p->a));
        break;
    case 7:
        GE_PUT(0xE7000001);
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        func_08861E9C(&scale, &rot, (V3 *)(f32 *)(f32 *)o->base.unk10, 2, &m);
        rot_y(&m, ANG(p->ang));
        func_08861C7C(mdl, tex, &m, 0x5D, k, (u32)(255.0f * p->a));
        break;
    case 10:
    case 18:
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        rot.z = ANG(p->ang);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        if (p->flag == 0) {
            col.c.b3 = (u32)(255.0f * alpha * p->a);
            func_08861D7C(mdl, tex, &m, 0x4A, k, col);
        } else {
            func_08861C7C(mdl, tex, &m, 0x23, k, (u32)(255.0f * p->a));
        }
        break;
    case 13:
        GE_PUT(0xE7000001);
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        rot.y = ANG(p->ang);
        func_08861E9C(&scale, &rot, &a1->pos, 2, &m);
        func_088522CC(D_089CC438, D_09CF0BA8_game_sub, p->key, &col);
        func_08861D7C(mdl, tex, &m, 0x2A, 2, col);
        break;
    case 16:
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        if (p->flag != 0) {
            rot.y = 0.0f;
        } else {
            rot.y = 3.1415927f;
        }
        func_08861E9C(&scale, &rot, &a1->pos, 2, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        func_08861C7C(mdl, tex, &m, 0x24, k, (u32)(255.0f * p->a));
        break;
    case 21:
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        rot.z = ANG(p->ang);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        if (o->base.unk2B != 1) {
            keys = D_09CF1538_game_sub;
        } else {
            keys = D_09CF1560_game_sub;
        }
        func_088522CC(D_089CC438, keys, p->key, &col);
        func_08861D7C(mdl, tex, &m, 0x4A, k, col);
        break;
    case 25:
        r = func_088DE060(D_09A4F0D0, ((Sub *)(((void *)o->base.unkC)))->id);
        if (r < 0) {
            return;
        }
        vec_scale_t(&p->v, p->s, &scale);
        if (o->base.unk2A == 0x52 && p->flag == 0) {
            vec_scale_t(&scale, 0.01f, &scale);
        }
        rot.z = ANG(p->ang);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        switch (o->base.unk2A) {
        case 1:
        case 0xB:
            if (p->flag == 0) {
                mode = 2;
                mdl = &D_09D19760_game_sub->unk194A0[(u8)r];
                tex = &D_09D19760_game_sub->unk19A20[(u8)r];
                keys = D_09CF1758_game_sub;
                fb = 0.25f * o->base.unk29;
                GE_PUT((*(s32 *)&fb >> 8) | 0x4A000000);
                k = 2;
            } else {
                mode = 0x4A;
                keys = D_09CF1778_game_sub;
            }
            break;
        case 0x14:
            mode = 0x4A;
            if (p->flag == 0) {
                keys = D_09CF1798_game_sub;
            } else {
                keys = D_09CF17B8_game_sub;
            }
            break;
        case 0x52:
            if (p->flag == 0) {
                mdl = &D_09D19760_game_sub->unk194A0[(u8)r];
                tex = &D_09D19760_game_sub->unk19A20[(u8)r];
                mode = 0;
                keys = D_09CF17D8_game_sub;
            } else {
                mode = 0x4A;
                keys = D_09CF17F8_game_sub;
            }
            break;
        case 6:
        case 0x28:
        case 0x4E:
            if (p->flag == 0) {
                mdl = &D_09D19760_game_sub->unk194A0[(u8)r];
                tex = &D_09D19760_game_sub->unk19A20[(u8)r];
                mode = 2;
                keys = D_09CF17D8_game_sub;
            } else {
                mode = 0x4A;
                keys = D_09CF17F8_game_sub;
            }
            break;
        case 0xF:
            mode = 0x84;
            k = 2;
            if (p->flag == 0) {
                keys = D_09CF1858_game_sub;
            } else {
                keys = D_09CF1878_game_sub;
            }
            break;
        case 0x11:
            mode = 0x84;
            k = 2;
            if (p->flag == 0) {
                keys = D_09CF1898_game_sub;
            } else {
                keys = D_09CF18B8_game_sub;
            }
            break;
        case 0x16:
            mode = 0x4A;
            if (p->flag == 0) {
                keys = D_09CF18D8_game_sub;
            } else {
                keys = D_09CF18F8_game_sub;
            }
            break;
        case 0xE:
        case 0x1A:
        default:
            mode = 0x4A;
            if (p->flag == 0) {
                keys = D_09CF1918_game_sub;
            } else {
                keys = D_09CF1938_game_sub;
            }
            break;
        }
        func_088522CC(D_089CC438, keys, p->key, &col);
        func_08861D7C(mdl, tex, &m, mode, k, col);
        break;
    case 26:
    case 31:
        r = func_088DE060(D_09A4F0D0, ((Sub *)(((void *)o->base.unkC)))->id);
        if (r < 0) {
            return;
        }
        vec_scale_t(&p->v, p->s, &scale);
        if (o->base.unk2A == 0x52 && p->flag == 0) {
            vec_scale_t(&scale, 0.01f, &scale);
        }
        rot.z = ANG(p->ang);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        switch (o->base.unk2A) {
        case 1:
        case 0x2A:
        case 0x25:
        case 0xB:
        case 0x29:
        case 0x31:
            if (p->flag == 0) {
                mdl = &D_09D19760_game_sub->unk194A0[(u8)r];
                tex = &D_09D19760_game_sub->unk19A20[(u8)r];
                k = 2;
                keys = D_09CF1998_game_sub;
                mode = 2;
                fb = 0.25f;
                GE_PUT((*(s32 *)&fb >> 8) | 0x4A000000);
            } else {
                mode = 0x4A;
                keys = D_09CF19B8_game_sub;
            }
            break;
        case 0x14:
        case 0x27:
            mode = 0x4A;
            keys = D_09CF19D8_game_sub;
            break;
        case 6:
        case 0x26:
        case 0x28:
        case 0x4E:
        case 0x52:
            switch (o->base.unk2A) {
            case 0x52:
                if (p->flag == 0) {
                    mdl = &D_09D19760_game_sub->unk194A0[(u8)r];
                    tex = &D_09D19760_game_sub->unk19A20[(u8)r];
                    mode = 0;
                    keys = D_09CF1818_game_sub;
                } else {
                    mode = 0x4A;
                    keys = D_09CF1838_game_sub;
                }
                break;
            default:
                if (p->flag == 0) {
                    mdl = &D_09D19760_game_sub->unk194A0[(u8)r];
                    tex = &D_09D19760_game_sub->unk19A20[(u8)r];
                    mode = 2;
                    keys = D_09CF19F8_game_sub;
                } else {
                    mode = 0x4A;
                    keys = D_09CF1A18_game_sub;
                }
                break;
            }
            break;
        case 0xF:
        case 0x2D:
            k = 2;
            mode = 0x84;
            keys = D_09CF1A38_game_sub;
            break;
        case 0x15:
        case 0x2E:
            mode = 0x4A;
            keys = D_09CF1A58_game_sub;
            break;
        case 8:
        case 0x22:
            mode = 0x4A;
            keys = D_09CF1A98_game_sub;
            break;
        case 0x11:
        case 0x2F:
            k = 2;
            mode = 0x84;
            keys = D_09CF1AB8_game_sub;
            break;
        case 0x16:
            if (o->base.unk29 != 0) {
                k = 2;
                mode = 0x84;
                keys = D_09CF1AB8_game_sub;
            } else {
                mode = 0x4A;
                keys = D_09CF1AD8_game_sub;
            }
            break;
        case 0xE:
        case 0x2B:
        case 0x1A:
        case 0x2C:
        case 0x47:
        default:
            mode = 0x4A;
            keys = D_09CF1AF8_game_sub;
            break;
        case 2:
        case 0x24:
            if (p->flag == 0) {
                mdl = &D_09D19760_game_sub->unk194A0[(u8)r];
                tex = &D_09D19760_game_sub->unk19A20[(u8)r];
                k = 2;
                keys = D_09CF1B18_game_sub;
                mode = 2;
                fb = 0.25f;
                GE_PUT((*(s32 *)&fb >> 8) | 0x4A000000);
            } else {
                mode = 0x4A;
                keys = D_09CF1B38_game_sub;
            }
            break;
        case 0x53:
            mode = 0x4A;
            keys = D_09CF1A78_game_sub;
            break;
        }
        func_088522CC(D_089CC438, keys, p->key, &col);
        func_08861D7C(mdl, tex, &m, mode, k, col);
        break;
    case 29:
        scale.x = p->s * p->v.x;
        scale.y = p->s * p->v.y;
        scale.z = p->s * p->v.z;
        rot.z = ANG(p->ang);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        func_088522CC(D_089CC438, D_09CF1D38_game_sub[o->base.unk2B], p->key, &col);
        func_08861D7C(mdl, tex, &m, 0x4A, k, col);
        break;
    case 32:
        GE_PUT(0xE7000001);
        k = 2;
        vec_scale_q(&p->v, p->s, &scale);
        rot.y = ANG(p->ang);
        func_08861E9C(&scale, &rot, &a1->pos, 2, &m);
        func_088522CC(D_089CC438, D_09CF1DE0_game_sub, p->key, &col);
        func_08861D7C(mdl, tex, &m, 0x2A, k, col);
        break;
    case 33:
        vec_scale_q(&p->v, p->s, &scale);
        rot.z = ANG(p->ang);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        func_088522CC(D_089CC438, D_09CF1E68_game_sub, p->key, &col);
        func_08861D7C(mdl, tex, &m, 0x4A, k, col);
        break;
    case 17:
    case 22:
    case 23:
    case 24:
    case 27:
        break;
    }
    GE_PUT(0x4A000000);
    GE_PUT(0xE7000000);
}
