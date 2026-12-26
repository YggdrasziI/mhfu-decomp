/* unit_09CCBCC8: 0x09CCBCC8-0x09CCBEC0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCBCC8_game_sub.
 */
#include "unk_main.h"
#include "unk_effects.h"

/* func_09CCBCC8_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * When bit 2 of +0x28 is set, +0x50 = +0x60 + a random offset in
 * [-r/2, r/2) per axis (r = floats +0x70/+0x74/+0x78), else +0x50 = +0x60.
 * Then resets a few fields, draws random values, and stores the constant
 * pointer to member {0, 0x18, 0} (D_09CF9118, 12 bytes, the unit's .data:
 * fifth virtual of placeholder class C) at +0x1C when it is not null.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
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

/* func_09CCBCC8_game_sub */
void Unk089BE5D0::vfunc_14() {
    PMF pm;
    Vec t __attribute__((aligned(16)));
    if (this->unk28 & 4) {
        t.x = (f32)((u16)func_088900C4(D_08A631A0, 1) % (s32)this->unk70.x) - 0.5f * this->unk70.x;
        t.y = (f32)((u16)func_088900C4(D_08A631A0, 1) % (s32)this->unk70.y) - 0.5f * this->unk70.y;
        t.z = (f32)((u16)func_088900C4(D_08A631A0, 1) % (s32)this->unk70.z) - 0.5f * this->unk70.z;
        vec_add(&t, &this->unk60, &this->unk50);
    } else {
        vec_copy(&this->unk60, &this->unk50);
    }
    this->unk34 = 0;
    this->unk3A = 0;
    this->unk3C = (((u16)func_088900C4(D_08A631A0, 1) & 3) + 5) * 60;
    this->unk35 = (u16)func_088900C4(D_08A631A0, 1) & 1;
    this->unk36 = (u16)func_088900C4(D_08A631A0, 1) & 1;
    this->unk40 = 1.0f;
    pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}
}
