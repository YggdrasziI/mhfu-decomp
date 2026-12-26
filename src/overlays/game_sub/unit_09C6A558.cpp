/* unit_09C6A558: 0x09C6A558-0x09C6B05C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6A558_game_sub.
 */
#include "unk_files.h"
#include "unk_camera.h"
#include "unk_lists.h"
#pragma exceptions off

/* func_09C6A558_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws up to four layered parts of an effect from the counter at +0x38
 * (n = counter - 1, clamped at 0): a scaled part rotated about z by the byte
 * at +0x29 (n < 5, mode 0x42, colour fading with n), two parts rotated by
 * the bytes at +0x2A / +0x2B (2 <= n < 6, 3 <= n < 7, mode 0), each with a
 * 3x3 product with the matrix at D_089CBBE4 + 0xC80; then (4 <= n < 11) a
 * model picked by func_088DE060 from the work block D_09D19760_game_sub
 * (+0x194A0 + idx * 0x20, texture +0x19A20 + idx * 0x10) rotated about x, y
 * and z, mode 9. Wrapped in the 0xDBFF0006 / 0xE7000001 / 0xDBFF8007
 * display-list words. Names are hypotheses read from the code.
 * Optimized for speed.
 * Matching notes: n an s32 compared as (s16)n; the colour of the first three
 * parts goes through set_col with an s16 parameter (re-extension); scale
 * terms written without a float local, `0.4f + K * (s16)(...)`; the z angle
 * passed as an integer (u32 parameter, unsigned conversion after rot_y);
 * `q = (u16)(b29 << 6) / 6` in its own s32 local; 0x3CCCCCCC is 0.024999998f.
 * Last part: the call result in an s8 local `r`, then `w =
 * D_09D19760_game_sub;`, then `idx = r;` (u8): the index defined after the
 * work-block pointer gets a0 and the pointer a1, as in the original (with
 * `idx = (s8)f(...)` directly, the order is reversed).
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Col {
    u8 r, g, b, a;
} Col;

extern "C" {

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09D19760 *D_09D19760_game_sub;

extern s8 func_088DE060(Unk09A4F0D0 *, s32);
extern void func_08862354(Mtx *, char *);
extern void func_08862800(UnkObj_A_50 *, s32, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, s32, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, s32, u8);
extern void func_08862D34(UnkObj_A_50 *, s32, u8);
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

static inline void set_col(Col *c, s16 k) {
    c->r = 0xFF;
    c->g = 0xFF - k * 8;
    c->b = 0xEF - k * 11;
    c->a = 0xFF - k * 59;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

static inline void rot_xyz(Mtx *m, f32 x, f32 y, u32 z) {
    rot_x(m, x);
    rot_y(m, y);
    rot_z(m, ANG(z));
}

static inline void draw2(char *mdl, char *tex, s32 mode, s16 k) {
    u8 b;
    u8 g;
    g = 0xFF - k * 5;
    b = 0xEF - k * 7;
    func_08862800((UnkObj_A_50 *)mdl, (u16)mode, 0xFF, g, b);
    func_088629DC((UnkObj_A_50 *)mdl, (u16)mode, 0xFF, g, b);
    func_08862BB8((UnkObj_A_50 *)mdl, (u16)mode, 0xFF - k * 39);
    func_08862D34((UnkObj_A_50 *)mdl, (u16)mode, 2);
    func_0886171C((UnkObj_A_50 *)mdl, 0, (UnkObj_A_70 *)tex, (u8)mode);
}

void Unk089BDD28::func_09C6A558_game_sub() {
    Col col;
    Mtx m;
    Vec s;
    s32 n;
    s32 k;
    s32 mode;
    s32 mode2;
    char *mdl;
    char *tex;
    u8 idx;
    s8 r;
    Unk09D19760 *w;
    s32 *dl;

    *D_089CC000 = 0xDBFF0006;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xE7000001;
    D_089CC000++;
    n = (s16)(this->unk38 - 1);
    if (n <= 0) {
        n = 0;
    }
    k = (s16)n;
    if (k < 5) {
        mode = 0x42;
        s.y = s.x = 2.5f * n + 10.0f;
        s.z = 1.0f;
        mtx_scale(&m, s.x, s.y, s.z);
        rot_z(&m, ANG(this->unk29 << 8));
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        v3_set(&m.m[12], this->unk10[0], this->unk10[1], this->unk10[2]);
        func_08862354(&m, (char *)this->unk2C->unk10);
        set_col(&col, k);
        func_08862800(this->unk2C, (u16)mode, col.r, col.g, col.b);
        func_088629DC(this->unk2C, (u16)mode, col.r, col.g, col.b);
        func_08862BB8(this->unk2C, (u16)mode, col.a);
        func_08862D34(this->unk2C, (u16)mode, 2);
        func_0886171C(this->unk2C, 0, this->unk30, (u8)mode);
    }
    if ((s16)n >= 2 && (s16)n < 6) {
        mode = 0;
        s.x = 0.4f + 2.5333333f * (s16)((s16)n - 2);
        s.y = 4.0f - (s16)((s16)n - 2);
        s.z = 1.0f;
        mtx_scale(&m, s.x, s.y, s.z);
        rot_z(&m, ANG(this->unk2A << 8));
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        v3_set(&m.m[12], this->unk10[0], this->unk10[1], this->unk10[2]);
        func_08862354(&m, (char *)this->unk2C->unk10);
        set_col(&col, 0);
        func_08862800(this->unk2C, (u16)mode, col.r, col.g, col.b);
        func_088629DC(this->unk2C, (u16)mode, col.r, col.g, col.b);
        func_08862BB8(this->unk2C, (u16)mode, col.a);
        func_08862D34(this->unk2C, (u16)mode, 2);
        func_0886171C(this->unk2C, 0, this->unk30, (u8)mode);
    }
    if ((s16)n >= 3 && (s16)n < 7) {
        mode = 0;
        s.x = 0.4f + 2.5333333f * (s16)((s16)n - 3);
        s.y = 4.0f - (s16)((s16)n - 3);
        s.z = 1.0f;
        mtx_scale(&m, s.x, s.y, s.z);
        rot_z(&m, ANG(this->unk2B << 8));
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        v3_set(&m.m[12], this->unk10[0], this->unk10[1], this->unk10[2]);
        func_08862354(&m, (char *)this->unk2C->unk10);
        set_col(&col, 0);
        func_08862800(this->unk2C, (u16)mode, col.r, col.g, col.b);
        func_088629DC(this->unk2C, (u16)mode, col.r, col.g, col.b);
        func_08862BB8(this->unk2C, (u16)mode, col.a);
        func_08862D34(this->unk2C, (u16)mode, 2);
        func_0886171C(this->unk2C, 0, this->unk30, (u8)mode);
    }
    k = (s16)n;
    if (k >= 4 && k < 11) {
        r = (s8)func_088DE060(D_09A4F0D0, this->unkC->unk1E8);
        w = D_09D19760_game_sub;
        idx = r;
        k = (s16)(k - 4);
        mdl = (char *)&w->unk194A0[idx];
        tex = (char *)&w->unk19A20[idx];
        mode2 = 9;
        if (k < 3) {
            s.y = s.x = 0.1f + 0.10000001f * k;
            s.z = 0.7f - 0.25f * k;
        } else {
            s.y = s.x = 0.3f + 0.024999998f * k;
            s.z = 0.2f - -0.025f * k;
        }
        mtx_scale(&m, s.x, s.y, s.z);
        {
            s32 q = (u16)(this->unk29 << 6) / 6;
            u16 c = q * (s16)n;
            rot_xyz(&m, ANG(this->unk2A << 8), ANG(this->unk2B << 8), (u16)(c + (u16)(this->unk2A << 8)));
        }
        v3_set(&m.m[12], this->unk10[0], this->unk10[1], this->unk10[2]);
        func_08862354(&m, (char *)this->unk2C->unk10);
        draw2(mdl, tex, mode2, k);
    }
    *D_089CC000 = 0xE7000001;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xDBFF8007;
    D_089CC000++;
}

}
