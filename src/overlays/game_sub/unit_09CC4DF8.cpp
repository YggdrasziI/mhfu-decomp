/* unit_09CC4DF8: 0x09CC4DF8-0x09CC4EA8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC4DF8_game_sub.
 */
#include "unk_game.h"
#include "unk_effects.h"

/* func_09CC4DF8_game_sub (game_sub.ovl, ULES01213)
 * C++ (pointer to member). Sets +4 = 3, clears +8/+0xC, stores the pointer
 * to the VIRTUAL member {0, 0x14, 0} (fourth virtual function, 8-byte vtable
 * header; D_09CF8EA0_game_sub, 12 bytes, emitted as the unit's own data)
 * at +0x1C if __ptmf_test passes, stores the byte argument at +0x3C and sets
 * bit 1 of the word at D_089CC438 + 0x6AF14.
 * C is a placeholder class; v0..v3 are placeholder names.
 */

typedef int s32;
typedef unsigned char u8;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;

void Unk089BE450::func_09CC4DF8_game_sub(u8 arg1) {
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    PMF pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        *(PMF *)((char *)this + 0x1C) = pm;
    }
    this->unk3C = arg1;
    D_089CC438->unk6AF14 |= 2;
}

}
