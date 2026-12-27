/* unit_09CB1790: 0x09CB1790-0x09CB1C58, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB1790_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_sound.h"
#include "unk_game.h"

/* func_09CB1790_game_sub (game_sub.ovl, ULES01213)
 *
 * C++: finishes (stores &Unk09D19760_19030_0::vfunc_24 at +0x4C) unless the owner (+0xC) is of
 * kind 0x4C/0x58 in state 3/9; then counts a timer (+0x38) to a limit
 * (+0x6C), moves the position (+0x10) by a rotated offset from a base
 * (+0x70) and, every (+0x80) frames, emits an effect chosen by the low
 * nibble of the flags (+0x60). Names and structures are hypotheses read
 * from the code.
 *
 * Owns four pointer-to-member constants {0, 0x24, 0} = &Unk09D19760_19030_0::vfunc_24 (.data,
 * 12 bytes each, at 0x09CF6B10, 0x09CF6B20, 0x09CF6B30, 0x09CF6B40).
 * The volatile reads in case 1 keep the original argument load order.
 * func_088575C0 takes (s32, Vec *, Vec *); it is called with &v and &o->unk10,
 * whose addresses the vector code already left in a1/a2 (no reload).
 */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

#define finish(o) do { func_08885494(D_08A62D8C, 7, func_08866284((o)->unkC), 1, 0); \
    func_08884CD4(D_08A62D8C); \
    { PMF pm = &Unk09D19760_19030_0::vfunc_24; if (pm) { (o)->unk4C = pm; } } } while (0)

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

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern Unk089CC438 *D_089CC438;

extern s32 func_08866284(UnkObj_A *);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern void func_08884CD4(Unk08A62D8C *);
extern f32 func_088575C0(Unk089CC438 *, Vec *, Vec *);
extern void func_08884C9C(Unk08A62D8C *, f32);
extern s32 func_09C556E0_game_sub(UnkObj_A *, s32, s32, Vec *, s32, s32);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern void func_08884748(Unk08A62D8C *, s32, s32, s32, s32, Vec *, s32, s32, s32);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

void Unk089BE0C0::vfunc_20() {
    Vec v;
    Unk09A652A0 *own;

    if (this->unkC == 0) {
        finish(this);
        return;
    }
    if (this->unkC->unk1E8 != 0x4C && this->unkC->unk1E8 != 0x58) {
        finish(this);
        return;
    }
    if (this->unkC->unk298 != 3 || this->unkC->unk299 != 9) {
        finish(this);
        return;
    }
    if (++this->unk38 > this->unk6C) {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            this->unk4C = pm;
        }
        return;
    }
    if (this->unk60 & 0x20) {
        this->unk94 = this->unk64 * (f32)this->unk38 / (f32)this->unk6C;
    } else {
        this->unk94 = 0.0f;
    }
    vec_set(&v, 0.0f, 0.0f, 3.0f * this->unk94 + this->unk64 * (f32)this->unk38 / (f32)this->unk6C, 0.0f);
    rot_yp(&v, this->unk68);
    vec_add(&this->unk70, &v, &this->unk10);
    if (this->unk38 % this->unk80 != 0) {
        return;
    }
    if (this->unk60 & 0x10) {
        func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, &v, &this->unk10));
    }
    switch (this->unk60 & 0xF) {
    case 1:
        {
            s32 a = *(volatile s32 *)&this->unk88;
            s32 b = *(volatile s32 *)&this->unk8C;
            func_09C556E0_game_sub(this->unkC, a, b, &this->unk10, this->unk90, 0);
        }
        break;
    case 2:
        own = (Unk09A652A0 *)this->unkC;
        func_09ACB3E0(own, this->unk88, this->unk8C, func_08866284(own), 0, &this->unk10, this->unk90);
        break;
    case 4:
        own = (Unk09A652A0 *)this->unkC;
        func_08884748(D_08A62D8C, own->unk5F6, this->unk8C, func_08866284(own), 1, &this->unk10, this->unk90, 0, 0);
        break;
    default:
        func_08883B54(D_08A62D8C, this->unk84, this->unk88, this->unk8C, 0x60, (u8)((this->unk20 & 0xFF000000) >> 24),
                      &this->unk10, this->unk90, 0, 0, 0);
        break;
    }
}

}
