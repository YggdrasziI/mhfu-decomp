/* unit_09C64D10: 0x09C64D10-0x09C659AC, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C64D10_game_sub.
 * Owns the jump tables jtbl_09CF9BD8_game_sub and jtbl_09CF9BF0_game_sub
 * (6 words each) in its .rodata.
 */
#include "unk_lists.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma exceptions off

/* func_09C64D10_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of a model: a per-kind block (switch on the byte at +0x24,
 * kinds 0-5) builds the matrix (identity, scale, inline VFPU rotations, a
 * 3x3 product with the matrix at D_089CBBE4 + 0xC80, or a copy of a matrix
 * returned by func_08865F68), a colour, a mode and GE float24 values; the
 * position of the second argument goes into the translation row and the
 * model is drawn with func_08861D7C (kinds 1-4) or func_08862354 +
 * func_0886171C (others). Field and helper names are hypotheses read from
 * the code. Optimized for speed. Matching notes: helpers taking float
 * arguments (v3_set, mtx_scale with the identity inside) give the right-to-
 * left load order; rot_xyz nested for the low angle slots; the divisor of
 * the kind-0 GE value is its own local `n`, apart from `mode`.
 * Owns two jump tables in .rodata: jtbl_09CF9BD8_game_sub (6 words, switch
 * on the kind before drawing) and jtbl_09CF9BF0_game_sub (6 words, switch
 * on the kind).
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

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
    u32 w;
    B4 c;
} Col;

extern "C" {

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern f32 D_09CE91A0_game_sub[];
extern f32 D_09CE91A8_game_sub[];
extern char D_09CE91B0_game_sub[];
extern char D_09CE91D0_game_sub[];

extern Mtx *func_08865F68(UnkObj_A *, s32);
extern void func_08852200(Unk089CC438 *arg0, f32 x, char *k, V3 *out);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);
extern void func_08861D7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);
extern void func_08862354(Mtx *, char *);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_x(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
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

static inline void vec3_copy(f32 *src, f32 *dst) {
    asm {
        lv.s S000, 0(src)
        lv.s S001, 4(src)
        lv.s S002, 8(src)
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
    }
}

static inline void mtx33_copy(Mtx *dst, Mtx *src) {
    vec3_copy(&src->m[0], &dst->m[0]);
    vec3_copy(&src->m[4], &dst->m[4]);
    vec3_copy(&src->m[8], &dst->m[8]);
}

static inline void mtx_copy(Mtx *dst, Mtx *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_xyz(Mtx *m, f32 x, f32 y, f32 z) {
    rot_x(m, x);
    rot_y(m, y);
    rot_z(m, z);
}

static inline void v3_set(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void Unk089BDC88::func_09C64D10_game_sub(Unk09D19760_19BC0 *arg1) {
    Col col;
    f32 fb;
    Mtx m;
    Vec scale;
    char *owner;
    Mtx *src;
    f32 a;
    u16 ang;
    s16 m2;
    s16 mode;
    s16 n;
    u16 k;

    owner = ((char *)(((void *)this->unkC)));
    k = 1;
    switch (this->unk24) {
    case 0:
        mtx_identity(&m);
        col.c.b0 = 0xFF;
        col.c.b1 = 0xFF;
        col.c.b2 = 0xFF;
        col.c.b3 = 0xFF;
        switch (this->unk29) {
        case 1:
            n = 10;
            src = func_08865F68((UnkObj_A *)owner, 2);
            mtx33_copy(&m, src);
            rot_xyz(&m, ANG(this->unk3A), ANG(this->unk2A << 8), ANG(this->unk2B << 8));
            break;
        case 2:
            n = 12;
            fb = 0.1875f * (this->unk38 / (f32)n);
            *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
            D_089CC000 += 1;
            m2 = 8;
            src = func_08865F68((UnkObj_A *)owner, 2);
            mtx_copy(&m, src);
            func_08862354(&m, (char *)this->unk2C->unk10);
            func_088629DC(this->unk2C, (u16)m2, col.c.b0, col.c.b1, col.c.b2);
            func_0886171C(this->unk2C, 0, this->unk30, (u8)m2);
            mtx_identity(&m);
            src = func_08865F68((UnkObj_A *)owner, 0x17);
            mtx33_copy(&m, src);
            break;
        default:
            return;
        }
        fb = 0.1875f * (this->unk38 / (f32)n);
        *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
        D_089CC000 += 1;
        mode = this->unk29 - 1;
        break;
    case 1:
        mode = 2;
        k = 2;
        mtx_scale(&m, this->unk3C, this->unk3C, this->unk3C);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        col.c.b0 = 0xFF;
        col.c.b1 = 0xFF;
        col.c.b2 = 0xFF;
        col.c.b3 = 0x80;
        break;
    case 2:
        k = 2;
        switch (arg1->unk20) {
        case 0:
            if (this->unk3A == 0) {
                a = 1.0f;
            } else if (this->unk3A == 15) {
                a = 0.0f;
            } else {
                a = 1.0f - this->unk3A / 15.0f;
            }
            mode = 0x40;
            scale.x = scale.y = scale.z = D_09CE91A0_game_sub[this->unk38 & 1];
            col.c.b0 = 0xA0;
            col.c.b1 = 0xA0;
            col.c.b2 = 0xFF;
            col.c.b3 = 0xFF;
            ang = 0;
            break;
        case 1:
            if (this->unk3A == 0) {
                a = 0.0f;
            } else if (this->unk3A == 15) {
                a = 1.0f;
            } else {
                a = this->unk3A / 15.0f;
            }
            scale.x = scale.y = scale.z = D_09CE91A8_game_sub[this->unk38 & 1];
            col.c.b0 = 0xFF;
            col.c.b1 = 0xFF;
            col.c.b2 = 0xFF;
            col.c.b3 = 0xFF;
            mode = 0x51;
            ang = this->unk38 << 11;
            break;
        case 2:
            a = 1.0f;
            mode = 0x51;
            func_08852200(D_089CC438, this->unk2A, D_09CE91B0_game_sub, (V3 *)&scale);
            func_088522CC(D_089CC438, D_09CE91D0_game_sub, this->unk2A, &col);
            ang = 0;
            break;
        default:
            return;
        }
        scale.x *= this->unk3C * *(f32 *)(owner + 0x220);
        scale.y *= this->unk3C * *(f32 *)(owner + 0x224);
        scale.z *= this->unk3C * *(f32 *)(owner + 0x228);
        a = a * (*(u8 *)(owner + 0x230) / 255.0f);
        a = a * (-1.0f + 2.0f * this->unk3C);
        if (a < 0.0f) {
            a = 0.0f;
        }
        col.c.b3 = (u32)(a * col.c.b3);
        mtx_scale(&m, scale.x, scale.y, scale.z);
        rot_z(&m, ANG(ang));
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        break;
    case 3:
        if (this->unk2B == 0) {
            return;
        }
        mtx_identity(&m);
        rot_x(&m, ANG(this->unk60));
        rot_y(&m, ANG(this->unk3A));
        mode = this->unk2B - 1;
        col.c.b0 = col.c.b1 = col.c.b2 = 0xFF;
        col.c.b3 = *(u8 *)(owner + 0x230);
        break;
    case 4:
        src = func_08865F68((UnkObj_A *)owner, 0xB);
        mtx_copy(&m, src);
        mode = this->unk2B - 1;
        col.c.b0 = col.c.b1 = col.c.b2 = 0xFF;
        col.c.b3 = *(u8 *)(owner + 0x230);
        break;
    case 5:
        k = 2;
        mtx_scale(&m, this->unk3C, this->unk3C, this->unk3C);
        rot_z(&m, ANG(this->unk60));
        mode = 0;
        col.w = -1;
        break;
    }
    v3_set(&m.m[12], arg1->unk10.x, arg1->unk10.y, arg1->unk10.z);
    switch (this->unk24) {
    case 0:
    case 5:
    default:
        func_08862354(&m, (char *)this->unk2C->unk10);
        func_0886171C(this->unk2C, 0, this->unk30, (u8)mode);
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        func_08861D7C(this->unk2C, this->unk30, &m, mode, k, col);
        break;
    }
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}

}
