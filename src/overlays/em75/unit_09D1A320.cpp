#include "unk_lists.h"
#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09D1A320: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A320_em75.
 * Start of an effect object: position and angle from the owner, one effect
 * (func_09CAE3D0) when the owner passes func_08865BAC, then the next step.
 * Owns one pointer to virtual member {0, 0x20, 0} (C::v6) at 0x09D51D38,
 * 12 bytes, 8-aligned (split as D_09D51D38_em75 + D_09D51D40_em75).
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Vec D_09D51A80_em75;
extern char D_09D51AD0_em75[];
extern char D_09D51AF8_em75[];

extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_09CAE3D0(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *);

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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add3(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_y(Vec *v, f32 a) {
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

static inline void set_pm(Unk089BF1D4 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BF1D4::func_09D1A320_em75() {
    Vec at;
    Vec off;
    Vec scl;

    func_08865F24((UnkObj_A *)((UnkObj_A *)this->unkC), (Vec *)this->unk10, 0x21);
    vec_copy(&D_09D51A80_em75, &off);
    vec_rot_y(&off, ANG(((UnkObj_A *)this->unkC)->unk1F4));
    vec_add3(&off, (Vec *)this->unk10, (Vec *)this->unk10);
    vec_set(&this->unk60, 0.0f, ANG(((UnkObj_A *)this->unkC)->unk1F4), 0.0f, 0.0f);
    vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
    vec_set(&off, 0.0f, -200.0f, 0.0f, 0.0f);
    vec_add3(&off, (Vec *)this->unk10, &at);
    if ((u8)func_08865BAC((UnkObj_A *)((UnkObj_A *)this->unkC)) == 1) {
        func_09CAE3D0(0x100C, (UnkObj_A_50 *)(*(s32 *)&this->unk2C), (UnkObj_A_70 *)(*(s32 *)&this->unk30), 2, 0xD, &at, &this->unk60, &scl,
                      D_09D51AD0_em75, D_09D51AF8_em75);
    }
    this->vfunc_20();
    set_pm(this);
}

}
