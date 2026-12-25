/* func_09C6F720_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of a model: the record selected by the byte at +0x20 of
 * the second argument (0x50-byte records from +0x60 of the first) gives a
 * scaled vector and an angle for func_08861E9C; mode, colour and rotation
 * depend on the kind byte at +0x24 (jump table) and, for some kinds, on
 * the halfword at +0 of the record (second jump table). The matrix is
 * applied with func_08862354, then the model is drawn with func_08861C7C
 * (kinds 1 and 2) or func_08861D7C. Names are hypotheses read from the code.
 * Optimized for speed. Owns two jump tables: jtbl_09CF9CD0_game_sub (kind
 * switch, 41 words, 0xA4 bytes) and jtbl_09CF9CB8_game_sub (record kind
 * switch of case 35, 6 words, 0x18 bytes).
 * Matching notes: `k` is a u8 (an s32 lets the compiler reuse its 1 for the
 * `case 1` compare of kind 14) and the draw callees take it as u8; one
 * apply_rot_z inline holding the identity/rot_z/mul3 helpers so that the
 * float slots of the inlines are ordered as in the original; vec_scale takes
 * (src, s, dst) for its base registers.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned char u8;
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
    s16 kind;
    char pad2[0x1E];
    Vec v;
    f32 s;
    f32 a;
    char pad38[2];
    u16 h3A;
    char pad3C[0x14];
} Part;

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
extern Unk09D19760 *D_09D19760_game_sub;
extern u8 D_09CEABE8_game_sub[];
extern u8 D_09CEABE9_game_sub[];
extern u8 D_09CEABEA_game_sub[];

extern void func_09C34320_game_sub(Unk09D19760 *unused, Col *out);
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08862354(Mtx *, char *);
extern void func_08861C7C(char *arg0, char *arg1, Mtx *arg2, s32 arg3, u8 arg4, u32 arg5);
extern void func_08861D7C(char *arg0, char *arg1, Mtx *arg2, s32 arg3, u8 arg4, Col arg5);

static inline void vec_scale(Vec *src, f32 s, Vec *dst) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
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

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_z(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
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

static inline void mtx_mul3(Mtx *dst, Mtx *a, Mtx *b) {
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

static inline void apply_rot_z(Mtx *m, f32 ang) {
    Mtx r;

    mtx_identity(&r);
    rot_z(&r, ang);
    mtx_mul3(m, &r, m);
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

#define GE_PUT(v) \
    *D_089CC000 = (v); \
    D_089CC000++

void func_09C6F720_game_sub(Obj *o, Obj2 *a1) {
    Col col;
    Vec rot;
    Vec scale;
    Mtx m;
    Part *p;
    u8 k;
    s32 mode;

    p = &o->parts[a1->idx];
    k = 1;
    func_09C34320_game_sub(D_09D19760_game_sub, &col);
    switch (o->base.unk24) {
    case 0:
        mode = 0x4A;
        vec_scale(&p->v, p->s, &scale);
        rot.z = ANG((u32)p->h3A);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        GE_PUT(0xE7000001);
        break;
    case 1:
    case 2:
        break;
    case 3:
    case 4:
    case 6:
    case 7:
    case 9:
    case 11:
    case 12:
    case 13:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 23:
    case 24:
    case 25:
    case 27:
    case 31:
    case 32:
    case 33:
    case 34:
    case 37:
    case 38:
    case 39:
    case 40:
        mode = 0x4A;
        vec_scale(&p->v, p->s, &scale);
        rot.z = ANG((u32)p->h3A);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        GE_PUT(0xE7000001);
        break;
    case 5:
    case 10:
        mode = 0x4A;
        vec_scale(&p->v, p->s, &scale);
        rot.z = ANG((u32)p->h3A);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        break;
    case 8:
        mode = 0x4A;
        vec_scale(&p->v, 0.800000012f, &scale);
        rot.z = ANG((u32)p->h3A);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        break;
    case 14:
        switch (p->kind) {
        case 0:
            mode = 0x4A;
            col.w = -1;
            break;
        case 1:
            mode = 0x23;
            col.w = 0xFF333333;
            break;
        default:
            break;
        }
        vec_scale(&p->v, p->s, &scale);
        rot.z = ANG((u32)p->h3A);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        break;
    case 21:
    case 26:
    case 29:
        GE_PUT(0xE7000001);
        if (a1->idx == 0) {
            mode = 0x41;
        } else {
            mode = 0x40;
        }
        k = 2;
        if (o->base.unk24 == 0x15) {
            col.w = 0xFFFFBFBF;
        } else if (o->base.unk24 == 0x1D) {
            col.w = 0xFF7F7FFF;
        } else if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0) {
            col.w = D_09CEABE8_game_sub[o->base.unk40 * 3] |
                    (D_09CEABE9_game_sub[o->base.unk40 * 3] << 8) |
                    (D_09CEABEA_game_sub[o->base.unk40 * 3] << 16) | 0xFF000000;
        } else {
            col.w = -1;
        }
        vec_scale(&p->v, p->s, &scale);
        rot.z = ANG(p->h3A + o->base.unk3A);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        break;
    case 22:
        mode = 0x48;
        vec_scale(&p->v, p->s, &scale);
        col.w = -1;
        rot.z = ANG((u32)p->h3A);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        break;
    case 28:
        mode = 0x48;
        vec_scale(&p->v, p->s, &scale);
        col.w = 0xFFB9CED8;
        rot.z = ANG((u32)p->h3A);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        break;
    case 30:
        mode = 0x4A;
        vec_scale(&p->v, p->s, &scale);
        col.w = -1;
        rot.z = ANG((u32)p->h3A);
        func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        break;
    case 35:
        GE_PUT(0xE7000001);
        k = 2;
        vec_scale(&p->v, p->s, &scale);
        switch (p->kind) {
        case 0:
            col.w = 0xFF3333FF;
            mode = 0x4A;
            func_08861E9C(&scale, &rot, &a1->pos, 0, &m);
            mul33(&m, &m, (char *)D_089CBBE4->unkCC0);
            break;
        case 1:
            col.w = -1;
            mode = 0x51;
            rot.z = ANG((u32)p->h3A);
            func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
            mul33(&m, &m, (char *)D_089CBBE4->unkC80);
            break;
        case 2:
        case 3:
        case 4:
        default:
            col.w = 0xFF3333FF;
            mode = 0x26;
            switch (p->kind) {
            case 2:
                rot.x = -0.785398185f;
                rot.y = -0.785398185f;
                break;
            case 3:
                rot.x = 0.785398185f;
                rot.y = -0.785398185f;
                break;
            case 4:
                rot.y = 0.0f;
                rot.x = 2.3561945f;
                break;
            default:
                rot.x = 0.0f;
                rot.y = 0.0f;
                break;
            }
            rot.y += ANG(o->base.unk3A);
            rot.z = ANG((u32)p->h3A);
            func_08861E9C(&scale, &rot, &a1->pos, 4, &m);
            apply_rot_z(&m, rot.z);
            break;
        case 5:
            col.w = 0xFF6FAFFF;
            mode = 0x3B;
            rot.z = ANG((u32)p->h3A);
            func_08861E9C(&scale, &rot, &a1->pos, 3, &m);
            mul33(&m, &m, (char *)D_089CBBE4->unkC80);
            break;
        }
        break;
    case 36:
        GE_PUT(0xE7000001);
        k = 2;
        vec_scale(&p->v, p->s, &scale);
        col.w = 0xFF3333FF;
        rot.x = -0.52359879f;
        mode = 0x26;
        if (p->kind == 0) {
            rot.y = -1.30899692f;
        } else {
            rot.y = 1.30899692f;
        }
        rot.y += ANG(o->base.unk3A);
        rot.z = ANG((u32)p->h3A);
        func_08861E9C(&scale, &rot, &a1->pos, 4, &m);
        apply_rot_z(&m, rot.z);
        break;
    }
    func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
    GE_PUT(0xDBFF0006);
    if ((u32)(o->base.unk24 - 1) < 2) {
        func_08861C7C(((char *)((char *)o->base.unk2C)), ((char *)((char *)o->base.unk30)), &m, mode, k, (u32)(255.0f * p->a));
    } else {
        col.c.b3 = (u32)(255.0f * p->a);
        func_08861D7C(((char *)((char *)o->base.unk2C)), ((char *)((char *)o->base.unk30)), &m, mode, k, col);
    }
    GE_PUT(0xE7000000);
}
