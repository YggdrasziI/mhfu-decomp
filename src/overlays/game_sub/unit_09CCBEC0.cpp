/* unit_09CCBEC0: 0x09CCBEC0-0x09CCC148, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCBEC0_game_sub.
 */
#include "unk_main.h"
#include "unk_effects.h"

/* unit_09CCBEC0: func_09CCBEC0_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Two-state update. State 0 counts +0x3A up to +0x3C, setting +0x40 to
 * |cos| of the scaled counter, then moves to state 1 with +0x3A = 10; it
 * also adds two random steps (sign from +0x35/+0x36) to +0x50/+0x58 and
 * their mean to +0x54. State 1 counts +0x3A down, damping +0x40; at zero it
 * stores a constant pointer to a VIRTUAL member at +0x1C (if +0x28 bit 1)
 * or clears bit 0 of +0x04. The compiler emits {0, 0x14, 0} in the unit's
 * .data, 12 bytes at 0x09CF9128. C and v0..v3 are placeholder names.
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();
extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline f32 cos_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vcos.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void set_func(Unk089BE5D0 *p, PMF pm) {
    if (pm) {
        p->unk1C = pm;
    }
}

/* func_09CCBEC0_game_sub */
void Unk089BE5D0::vfunc_18() {
    f32 a;
    f32 b;
    switch (this->unk34) {
    case 0:
        this->unk3A = this->unk3A + 1;
        if (this->unk3A >= *(u16 *)&this->unk3C) {
            this->unk34 = this->unk34 + 1;
            this->unk3A = 10;
        } else {
            this->unk40 = abs_vfpu(cos_vfpu(6.2831855f * ((360.0f * (f32)(this->unk3A << 10)) / 65536.0f / 360.0f)));
        }
        a = 0.2f + 0.02f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3F);
        b = 0.2f + 0.02f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3F);
        if (this->unk35) {
            a *= -1.0f;
        }
        if (this->unk36) {
            b *= -1.0f;
        }
        *(f32 *)&this->unk50 += a;
        this->unk50.z += b;
        this->unk50.y += (a + b) / 2.0f;
        break;
    case 1:
        if (--this->unk3A <= 0) {
            if (this->unk28 & 2) {
                set_func(this, &Unk089BACBC::vfunc_14);
                return;
            }
            this->unk4 &= ~1;
            return;
        }
        this->unk40 = this->unk40 - this->unk40 / 10.0f;
        break;
    }
}
}
