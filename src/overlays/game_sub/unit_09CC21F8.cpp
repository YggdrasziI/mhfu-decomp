/* unit_09CC21F8: 0x09CC21F8-0x09CC22B8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC21F8_game_sub.
 */

/* func_09CC21F8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Initialiser: sets 3 at +4, clears +8/+0xC,
 * stores the PMF constant {0, 0x14, 0} (D_09CF8D20_game_sub, 12 bytes of
 * the unit's .data, fourth virtual slot) at +0x1C if __ptmf_test passes,
 * keeps the parameter block at +0x34 and its flag word at +0x28; when
 * flag 4 is set, resets the colour of the material group (part +0xE) to
 * white. Names are hypotheses read from the code.
 */
#include "unk_model.h"
#include "unk_effects.h"
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);

void Unk089BE390::func_09CC21F8_game_sub(Unk089BE390_34 *p) {
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    {
        PMF pm = &Unk089BACBC::vfunc_14;
        if (pm) {
            this->unk1C = pm;
        }
    }
    this->unk34 = p;
    this->unk28 = p->unk0;
    if (this->unk28 & 4) {
        func_088629DC((UnkObj_A_50 *)this->unk2C, this->unk34->unkE, 0xFF, 0xFF, 0xFF);
    }
}

}
