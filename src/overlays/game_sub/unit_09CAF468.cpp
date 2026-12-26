/* unit_09CAF468: 0x09CAF468-0x09CAFDB0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAF468_game_sub.
 */
#include "unk_camera.h"
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma exceptions off

/* func_09CAF468_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model: scale matrix from +0x80, rotation y/x/z (angles +0x74,
 * +0x70, +0x78), optional bone matrix (func_08865F68), translation +0x10,
 * optional extra rotations (+0xB0..+0xB8), optional 3x3 product with the
 * matrix at D_089CBBE4 + 0xC80 / 0xCC0, colour from key tracks and GE
 * float24 values. Names are hypotheses read from the code.
 * Optimized for speed. Matching notes: matrices declared m, r, tmp (stack
 * 0x90, 0x50, 0x10); locals col, fa, fu, fv, fu2, fv2 in that order (stack
 * from 0x10C down); the second rotation set goes through rot_zxy(m, x, y,
 * z) (parameter order sets the float load registers); the bone-matrix
 * flag 0x200 is read from +0x60 there; func_08865F68 takes an s16 second
 * parameter (loads a1 before a0, the a0 load in the jal slot; other
 * sources declare it s32).
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Col {
    u8 r, g, b, a;
} Col;

extern "C" {

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760_game_sub;

extern Mtx *func_08865F68(UnkObj_A *, s16);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);
extern void func_09C34320_game_sub(Unk09D19760 *unused, Col *out);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);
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

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
}

static inline void mk_rot_x(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vmidt.q E000
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void mk_rot_y(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vmidt.q E000
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void mk_rot_z(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vmidt.q E000
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
        vidt.q C030
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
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

static inline void rot_zxy(Mtx *m, f32 x, f32 y, f32 z) {
    rot_z(m, z);
    rot_x(m, x);
    rot_y(m, y);
}

static inline void v3_set(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

void Unk089BE070::func_09CAF468_game_sub() {
    Mtx m;
    Mtx r;
    Mtx tmp;
    Col col;
    f32 fa;
    f32 fu;
    f32 fv;
    f32 fu2;
    f32 fv2;
    s32 *dl;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    if (this->unk90 & 4) {
        *D_089CC000 = 0xE7000001;
        D_089CC000++;
    }
    mtx_scale(&m, this->unk80.x, this->unk80.y, this->unk80.z);
    mtx_identity(&r);
    if (!(this->unk90 & 0x100)) {
        mk_rot_y(&tmp, this->unk70.y);
        mul33(&r, &tmp, &r);
    }
    mk_rot_x(&tmp, this->unk70.x);
    mul33(&r, &tmp, &r);
    mk_rot_z(&tmp, this->unk70.z);
    mul33(&r, &tmp, &r);
    if ((this->unk60 & 0x1000) && (this->unk90 & 0x200)) {
        mul33(&r, &r, func_08865F68((UnkObj_A *)((char *)(this->unkC)), this->unk96));
    }
    mul33(&m, &r, &m);
    v3_set(&m.m[12], this->unk10.x, this->unk10.y, this->unk10.z);
    if (this->unk60 & 2) {
        if (this->unk60 & 0x200) {
            rot_zxy(&m, this->unkB0.x, 0.0f, this->unkB0.z);
        } else {
            rot_zxy(&m, this->unkB0.x, this->unkB0.y, this->unkB0.z);
        }
    }
    if (this->unk90 & 1) {
        mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
    } else if (this->unk90 & 2) {
        mul33(&m, &m, (Mtx *)D_089CBBE4->unkCC0);
    }
    func_08862354(&m, (char *)this->unk2C->unk10);
    if (this->unk60 & 8) {
        func_088522CC(D_089CC438, this->unkFC, this->unk38, &col);
    }
    if (this->unk90 & 0x20) {
        func_09C34320_game_sub(D_09D19760_game_sub, &col);
    }
    if (this->unk60 & 0x10) {
        func_08852618(D_089CC438, this->unk100, &fa, (f32)this->unk38);
        col.a = (u32)(255.0f * fa);
    }
    if ((this->unk60 & 8) || (this->unk90 & 0x20)) {
        func_08862800(this->unk2C, this->unk92, col.r, col.g, col.b);
        func_088629DC(this->unk2C, this->unk92, col.r, col.g, col.b);
    }
    if ((this->unk60 & 8) || (this->unk60 & 0x10)) {
        func_08862BB8(this->unk2C, this->unk92, col.a);
    }
    func_08862D34(this->unk2C, this->unk92, (u8)((this->unk90 & 0xF000) >> 12));
    if (this->unk90 & 0x80) {
        fu = 0.25f * (f32)(this->unk38 % 4);
        fv = 0.25f * (f32)(this->unk38 / 4);
        *D_089CC000 = (*(u32 *)&fu >> 8) | 0x4A000000;
        dl = D_089CC000;
        D_089CC000 = dl + 1;
        dl[1] = (*(u32 *)&fv >> 8) | 0x4B000000;
        D_089CC000++;
    } else {
        if (this->unk60 & 0x20) {
            func_08852618(D_089CC438, this->unk104, &fu2, (f32)this->unk38);
            *D_089CC000 = (*(u32 *)&fu2 >> 8) | 0x4A000000;
            D_089CC000++;
        }
        if (this->unk60 & 0x40) {
            func_08852618(D_089CC438, this->unk108, &fv2, (f32)this->unk38);
            *D_089CC000 = (*(u32 *)&fv2 >> 8) | 0x4B000000;
            D_089CC000++;
        }
    }
    func_0886171C(this->unk2C, 0, this->unk30, (u8)this->unk92);
    *D_089CC000 = 0xE7000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xDBFF8007;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0x4A000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0x4B000000;
    D_089CC000++;
}

}
