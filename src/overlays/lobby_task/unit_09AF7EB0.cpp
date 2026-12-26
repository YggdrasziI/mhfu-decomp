/* unit_09AF7EB0: 0x09AF7EB0-0x09AF8348, module lobby_task (ULES01213)
 *
 * The class Unk089BB13C, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09AF8270_lobby_task) after its
 * functions, then the copies that the module has of the inline functions of the base
 * (func_09AF82B0, func_09AF82F0, func_09AF8310, func_09AF8340): together they come out
 * in the order of the original.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_model.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

typedef union Col {
    u32 w;
    struct {
        u8 r, g, b, a;
    } c;
} Col;

typedef struct V3 {
    f32 x, y, z;
} V3;

extern "C" {

extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

}

#define F(T, p, o) (*(T *)((char *)(p) + (o)))

static inline void mtx_make_rot_y(Mtx *m, f32 ang) {
    f32 *pa = &ang;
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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *a, f32 k) {
    f32 *pk = &k;
    asm {
        lv.q C000, 0(a)
        lv.s S010, 0(pk)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

/* func_09AF7EB0_lobby_task */
void Unk089BB13C::vfunc_0C() {
    Vec pos;
    Vec d;
    Mtx m;
    s32 i;
    s32 from;
    s32 to;
    u32 quarter;
    u16 t;
    s32 seg;
    f32 ang;
    f32 frac;

    quarter = (u16)(this->unk34->unk4 / 4);
    for (i = 0; i < this->unk34->unk2; i++) {
        t = (this->unk38 + i * (this->unk34->unk4 / this->unk34->unk2)) % this->unk34->unk4;
        seg = t / (u16)quarter;
        frac = (f32)(t % (u16)quarter) / (f32)quarter;
        switch (seg) {
        case 0:
            ang = 0.0f;
            from = 0;
            break;
        case 1:
            to = 1;
            ang = 3.1415927f;
            from = 0;
            break;
        case 2:
            ang = 3.1415927f;
            from = 1;
            break;
        case 3:
            ang = 0.0f;
            from = 1;
            to = 0;
            break;
        }
        switch (seg) {
        case 0:
        case 2:
            ang += 3.1415927f * frac;
            vec_copy(&this->unk34->unk10[from], &pos);
            break;
        case 1:
        case 3:
            vec_sub(&this->unk34->unk10[from], &this->unk34->unk10[to], &d);
            vec_scale(&d, &d, frac);
            vec_add(&this->unk34->unk10[from], &d, &pos);
            break;
        }
        mtx_make_rot_y(&m, ang);
        *(V3 *)&m.m[12] = *(V3 *)&pos;
        func_08862354(&m, (char *)this->unk2C->unk10);
        func_0886171C((UnkObj_A_50 *)this->unk2C, 0, (UnkObj_A_70 *)this->unk30, this->unk34->unk0);
    }
}

/* func_09AF8158_lobby_task */
void Unk089BB13C::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)this, *(char **)((char *)this + 0x34) + 0x10, 0);
    }
}

/* func_09AF81E0_lobby_task */
void Unk089BB13C::vfunc_14() {
    PMF pm;

    F(s16, this, 0x38) = 0;
    pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        F(PMF, this, 0x1C) = pm;
    }
}

/* func_09AF8250_lobby_task */
void Unk089BB13C::vfunc_18() {
    this->unk38 = (this->unk38 + 1) % this->unk34->unk4;
}
