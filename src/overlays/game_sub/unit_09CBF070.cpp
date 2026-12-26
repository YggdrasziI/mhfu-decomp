/* unit_09CBF070: 0x09CBF070-0x09CBF828, module game_sub (ULES01213)
 *
 * The class Unk089BE2F0, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CBF7E8_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_main.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;
typedef unsigned int u32;
typedef short s16;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862354(Mtx *, char *);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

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

static inline void rot_y4(Mtx *m, f32 ang) {
    f32 *pa = &ang;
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

static inline void rot_y(Mtx *m, f32 ang) {
    f32 *pa = &ang;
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

static inline void rot_z4(Mtx *m, f32 ang) {
    f32 *pa = &ang;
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

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Unk089BE2F0 *o, PMF pm) {
    if (pm) {
        o->unk1C = pm;
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

/* func_09CBF070_game_sub */
void Unk089BE2F0::vfunc_0C() {
    Mtx m;
    f32 s;
    f32 x, y, z;

    s = *(f32 *)(*(char **)((char *)this + 0x34) + 8);
    mtx_identity(&m);
    m.m[0] = s;
    m.m[5] = s;
    m.m[10] = s;
    rot_y4(&m, 6.2831855f * (360.0f * (f32)*(u16 *)((char *)this + 0x3A) / 65536.0f / 360.0f));
    if (*(u8 *)((char *)this + 0x38) == 0) {
        rot_y(&m, 1.5707964f);
    } else {
        rot_y(&m, 4.712389f);
    }
    z = *(f32 *)((char *)this + 0x48);
    y = *(f32 *)((char *)this + 0x44);
    x = *(f32 *)((char *)this + 0x40);
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    if (*(u8 *)((char *)this + 0x38) == 0) {
        Mtx r;
        mtx_identity(&r);
        rot_z4(&r, -0.17453294f);
        mtx_mul3(&m, &r, &m);
    } else {
        Mtx r;
        mtx_identity(&r);
        rot_z4(&r, 0.17453294f);
        mtx_mul3(&m, &r, &m);
    }
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, *(u8 *)*(char **)((char *)this + 0x34));
}

/* func_09CBF3C8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). If the pointer to member at 0x1C equals the
 * constant {0, 0x18, 0} (D_09CF87A8_game_sub/D_09CF87B0_game_sub, 12 bytes
 * of the unit's .data: a virtual member, fifth slot), calls
 * func_0884CBD8(D_089CBFFC, 5, o, (word at 0x34) + 0x10, 1).
 * The constant is the local initialised PMF (compiled as @N; only its name
 * differs). C is a placeholder class; structure and member names are
 * hypotheses.
 */
void Unk089BE2F0::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;

    if ((u8)(this->unk1C == pm) == 1) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)this, this->unk34 + 0x10, 1);
    }
}

/* func_09CBF450_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Reads a parameter block at +0x34 and sets three
 * floats at +0x50/+0x54/+0x58 to base + random % range, a value at +0x3C
 * from a random radius, a random halfword at +0x3A, the vector
 * (0, 0, r, 0) at +0x60, a random sign with the flag byte at +0x38, then
 * stores the PMF constant D_09CF87B8_game_sub at +0x1C if __ptmf_test
 * passes. Names are hypotheses read from the code.
 */
void Unk089BE2F0::vfunc_14() {
    char *p;
    f32 r;

    p = this->unk34;
    *(f32 *)&this->unk50 = *(f32 *)(p + 0x10) + (f32)(func_088900C4(D_08A631A0, 1) % (u16)*(f32 *)(p + 0x20));
    p = this->unk34;
    this->unk50.y = *(f32 *)(p + 0x14) + (f32)(func_088900C4(D_08A631A0, 1) % (u16)*(f32 *)(p + 0x24));
    p = this->unk34;
    this->unk50.z = *(f32 *)(p + 0x18) + (f32)(func_088900C4(D_08A631A0, 1) % (u16)*(f32 *)(p + 0x28));
    p = this->unk34;
    r = *(f32 *)(p + 0x4) + (f32)(func_088900C4(D_08A631A0, 1) % *(u16 *)(p + 0x2));
    this->unk3C = (s32)(65536.0f * (33.0f / (6.2831855f * r)));
    this->unk3A = func_088900C4(D_08A631A0, 1);
    vec_set(&this->unk60, 0.0f, 0.0f, r, 0.0f);
    if (func_088900C4(D_08A631A0, 1) & 1) {
        this->unk38 = 0;
    } else {
        this->unk3C = -(s16)this->unk3C;
        this->unk38 = 1;
    }
    set_pm(this, &Unk089BACBC::vfunc_18);
}

/* func_09CBF708_game_sub, overlay game_sub.ovl (ULES01213): adds the angle
 * step (+0x3C) to the angle (+0x3A), rotates the offset (+0x60) about Y by
 * that angle and writes base (+0x50) plus the rotated offset to +0x40.
 * Names and structures are hypotheses read from the code.
 */
void Unk089BE2F0::vfunc_18() {
    Vec v;
    u16 d;

    d = this->unk3C;
    this->unk3A += d;
    vec_copy(&this->unk60, &v);
    rot_yp(&v, 6.2831855f * (360.0f * (f32)this->unk3A / 65536.0f / 360.0f));
    vec_add(&this->unk50, &v, &this->unk40);
}
