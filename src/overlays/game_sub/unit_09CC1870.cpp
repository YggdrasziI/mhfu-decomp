/* unit_09CC1870: 0x09CC1870-0x09CC1998, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CC1870_game_sub.
 */
#include "unk_stage.h"
#include "unk_effects.h"

/* func_09CC1870_game_sub: points +0x94 at the D_09CF8B80_game_sub record
 * selected by the halfword at +0x34->+0x2, resets the per-entry fields
 * (copying the table float of flagged entries), clears the vector at +0x50
 * (VFPU asm block) and sets the pointer to member at +0x1C. C++ for the
 * pointer to member D_09CF8CE0_game_sub = {0, 0x18, 0}: a virtual member of
 * a placeholder class (vtable entry 0x18, vptr at 0).
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern Unk089BE370_94 D_09CF8B80_game_sub[];
extern Unk09A4F060 *D_09A4F060;
extern s32 func_088C6AC8(Unk09A4F060 *);

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

/* func_09CC1870_game_sub */
void Unk089BE370::vfunc_14() {
    s32 r;
    s32 i;
    PMF pm;

    this->unk94 = &D_09CF8B80_game_sub[this->unk34->unk2];
    r = func_088C6AC8(D_09A4F060);
    for (i = 0; i < this->unk94->unk0; i++) {
        if (this->unk94->unk4[i] & 0x100) {
            this->unk70[i] = this->unk94->unk14[r + i * 3];
        }
        this->unk64[i] = 0;
        this->unk7C[i] = 0;
        this->unk88[i] = 0;
    }
    vec_zero(&this->unk50);
    this->unk60 = 0;
    this->unk62 = 0;
    pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

}
