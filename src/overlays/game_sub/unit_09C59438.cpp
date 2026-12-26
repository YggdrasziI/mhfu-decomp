/* unit_09C59438: 0x09C59438-0x09C5A608, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C59438_game_sub.
 * Owns its jump table at 0x09CF98E8 (13 words).
 */
#include "unk_camera.h"
#include "unk_lists.h"
#include "unk_game.h"
#pragma exceptions off

/* func_09C59438_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model with a per-kind matrix (scale, rotations from the bytes at
 * +0x2A/+0x2B and the halfword at +0x3A, or a keyframe track), two GE
 * float24 values (commands 0x4A/0x4B) and a colour from a table or a
 * keyframe. VFPU helpers as in unit_09C572D0 and unit_09C41C60. Field and
 * helper names are hypotheses read from the code.
 * Optimized for speed. Matching notes: the three-rotation cases go through
 * nested inline helpers (rot_zxy / rot_xyz, arguments evaluated right to
 * left), which places their angle temporaries below those of the direct
 * rotations; the final flip is identity + rotation in one helper; the kind
 * byte of case 0/1 is read into a local before the angle; o->scale goes
 * through a local before each identity matrix.
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern "C" {

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760_game_sub;
extern char D_09CE5558_game_sub[];
extern char D_09CE55A0_game_sub[];
extern char D_09CE55C8_game_sub[];
extern u8 D_09CD3388_game_sub[];
extern u8 D_09CD3389_game_sub[];
extern u8 D_09CD338A_game_sub[];

extern void func_09C56FB0_game_sub(void *arg0, Vec *v);
extern s32 func_09C34250_game_sub(Unk09D19760 *a0, u8 id);
extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, u32 *out);
extern void func_08862354(Mtx *, char *);
extern void func_08862D34(UnkObj_A_50 *, u16, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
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

static inline void rot_z4(Mtx *m, float ang) {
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

static inline void rot_zxy(Mtx *m, f32 x, f32 y, f32 z) {
    rot_z(m, z);
    rot_x(m, x);
    rot_y(m, y);
}

static inline void rot_xyz(Mtx *m, f32 x, f32 y, f32 z) {
    rot_x(m, x);
    rot_y(m, y);
    rot_z(m, z);
}

static inline void mtx_rot_z(Mtx *m, f32 a) {
    mtx_identity(m);
    rot_z4(m, a);
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void Unk089BDBC0::func_09C59438_game_sub(Unk09D19760_19BC0 *arg1) {
    u32 col;
    f32 fa;
    f32 fb;
    Vec scale;
    Mtx m;
    Mtx m2;
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    s16 idx;
    s16 mode;
    s32 k;
    f32 ax;
    f32 ay;
    f32 az;
    f32 d;
    u8 t;
    u16 rz;

    k = 1;
    fa = 0.0f;
    fb = 0.0f;
    switch (this->unk24) {
    case 0:
    case 1:
        *D_089CC000 = 0xDBFF8007;
        D_089CC000 += 1;
        scale.x = 1.0f;
        scale.y = 1.0f;
        scale.z = 1.0f;
        if (this->unk24 == 0) {
            r = 0xFF;
            idx = -1;
            g = r;
            b = r;
        } else {
            func_09C56FB0_game_sub(this, &scale);
            idx = func_09C34250_game_sub(D_09D19760_game_sub, this->unk40);
        }
        az = scale.z;
        ay = scale.y;
        ax = scale.x;
        mtx_identity(&m);
        m.m[0] = ax;
        m.m[5] = ay;
        m.m[10] = az;
        t = this->unk24;
        rz = (this->unk2A << 8) + this->unk2B;
        rot_z(&m, ANG(rz));
        rot_y(&m, ANG((u16)this->unk3A));
        mode = this->unk38 / 2;
        fa = 0.0f;
        fb = 0.125f * t;
        break;
    case 2:
        *D_089CC000 = 0xDBFF8007;
        D_089CC000 += 1;
        ay = 0.7f * this->unk3C;
        ax = 0.1f * this->unk3C;
        mtx_identity(&m);
        m.m[10] = ay;
        m.m[0] = ax;
        m.m[5] = ax;
        rot_zxy(&m, ANG(this->unk2A << 8), ANG(this->unk2B << 8), ANG(this->unk3A));
        mode = this->unk38 / 2;
        fa = 0.75f;
        r = 0xFF;
        fb = 0.25f;
        idx = -1;
        g = r;
        b = r;
        break;
    case 3:
        *D_089CC000 = 0xDBFFC007;
        D_089CC000 += 1;
        mode = this->unk38 / 2 + 0x61;
        scale.x = this->unk3C;
        scale.y = this->unk3C;
        scale.z = this->unk3C;
        mtx_identity(&m);
        m.m[0] = scale.x;
        m.m[5] = scale.y;
        m.m[10] = scale.z;
        rot_zxy(&m, ANG(this->unk2B << 8), ANG(this->unk3A), ANG(this->unk2A << 8));
        if (this->unk29 == 0) {
            fa = 0.75f;
            fb = 0.25f;
        } else {
            fa = 0.0f;
            fb = 0.0f;
        }
        idx = func_09C34250_game_sub(D_09D19760_game_sub, this->unk40);
        break;
    case 4:
        *D_089CC000 = 0xDBFF0006;
        D_089CC000 += 1;
        mode = this->unk38 / 2 + 0x1B;
        scale.x = this->unk3C;
        scale.y = this->unk3C;
        scale.z = this->unk3C;
        if (this->unk2A == 1) {
            r = 0xFF;
            fb = 0.0f;
            idx = -1;
            g = r;
            b = r;
            k = 2;
            fa = 0.125f;
        } else {
            func_09C56FB0_game_sub(this, &scale);
            idx = func_09C34250_game_sub(D_09D19760_game_sub, this->unk40);
            fa = 0.0f;
            fb = 0.0f;
        }
        az = scale.z;
        ay = scale.y;
        ax = scale.x;
        mtx_identity(&m);
        m.m[0] = ax;
        m.m[5] = ay;
        m.m[10] = az;
        rot_z(&m, ANG(this->unk3A));
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        break;
    case 5:
    case 7:
        *D_089CC000 = 0xDBFF8007;
        D_089CC000 += 1;
        if (this->unk24 == 5) {
            mode = 0x35;
            d = 24.0f;
        } else {
            mode = 0x4C;
            d = 24.0f;
        }
        ax = this->unk3C;
        mtx_identity(&m);
        m.m[0] = ax;
        m.m[5] = ax;
        m.m[10] = ax;
        rot_y(&m, ANG(this->unk3A));
        r = 0xFF;
        fa = 0.0f;
        idx = -1;
        g = r;
        b = r;
        fb = this->unk38 * (0.125f / d);
        break;
    case 6:
        k = 2;
        func_08852114(D_089CC438, this->unk38 / 2.0f, D_09CE5558_game_sub, &scale);
        scale.x *= this->unk3C;
        scale.y *= this->unk3C;
        scale.z *= this->unk3C;
        *D_089CC000 = 0xDBFF0006;
        D_089CC000 += 1;
        mode = this->unk2A + 0x20;
        az = scale.z;
        ay = scale.y;
        ax = scale.x;
        mtx_identity(&m);
        fa = 0.25f;
        m.m[0] = ax;
        m.m[5] = ay;
        m.m[10] = az;
        fb = 0.0f;
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        r = 0xFF;
        idx = -1;
        g = r;
        b = r;
        break;
    case 8:
        mode = 0x27;
        *D_089CC000 = 0xDBFF0006;
        D_089CC000 += 1;
        ax = this->unk3C;
        mtx_identity(&m);
        m.m[0] = ax;
        m.m[5] = ax;
        m.m[10] = ax;
        fb = fa = 0.0f;
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        r = 0xFF;
        idx = -1;
        g = r;
        b = r;
        break;
    case 9:
    case 10:
    case 11:
        *D_089CC000 = 0xDBFF8007;
        D_089CC000 += 1;
        ax = this->unk3C;
        mtx_identity(&m);
        m.m[0] = ax;
        m.m[5] = ax;
        m.m[10] = ax;
        rot_xyz(&m, ANG(this->unk2B << 8), ANG(this->unk3A), ANG(this->unk2A << 8));
        mode = this->unk38 / 2 + 0x86;
        idx = -1;
        if (this->unk24 == 9) {
            r = 0xFF;
            g = r;
            b = r;
        } else if (this->unk24 == 10) {
            r = 0x5F;
            g = r;
            b = r;
        } else {
            r = 0xBF;
            g = r;
            b = r;
        }
        break;
    case 12:
        *D_089CC000 = 0xDBFF0006;
        D_089CC000 += 1;
        mode = 0;
        k = 2;
        func_08852114(D_089CC438, this->unk38 / 2.0f, D_09CE55A0_game_sub, &scale);
        scale.x = this->unk3C;
        scale.y = this->unk3C;
        scale.z = this->unk3C;
        idx = -2;
        func_088522CC(D_089CC438, D_09CE55C8_game_sub, (s32)(this->unk38 / 2.0f), &col);
        az = scale.z;
        ay = scale.y;
        ax = scale.x;
        mtx_identity(&m);
        m.m[0] = ax;
        m.m[5] = ay;
        m.m[10] = az;
        rot_z(&m, 1.3089969f);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        break;
    }
    az = arg1->unk10.z;
    ay = arg1->unk10.y;
    ax = arg1->unk10.x;
    m.m[12] = ax;
    m.m[13] = ay;
    m.m[14] = az;
    *D_089CC000 = (*(s32 *)&fa >> 8) | 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = (*(s32 *)&fb >> 8) | 0x4B000000;
    D_089CC000 += 1;
    if (idx == -2) {
        r = ((u8 *)&col)[0];
        g = ((u8 *)&col)[1];
        b = ((u8 *)&col)[2];
        a = ((u8 *)&col)[3];
    } else {
        if (idx >= 0) {
            r = D_09CD3388_game_sub[idx * 4];
            g = D_09CD3389_game_sub[idx * 4];
            b = D_09CD338A_game_sub[idx * 4];
        }
        a = 0xFF;
    }
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_08862D34(this->unk2C, (u16)mode, (u8)k);
    func_088629DC(this->unk2C, (u16)mode, r, g, b);
    func_08862BB8(this->unk2C, (u16)mode, a);
    func_0886171C(this->unk2C, 0, this->unk30, (u8)mode);
    if (this->unk24 == 0) {
        mtx_rot_z(&m2, 3.1415927f);
        mul33(&m, &m2, (char *)&m);
        func_08862354(&m, (char *)this->unk2C->unk10);
        func_0886171C(this->unk2C, 0, this->unk30, (u8)mode);
    }
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}

}
