/* unit_09CC7A38: 0x09CC7A38-0x09CC7AD8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC7A38_game_sub.
 */
#include "unk_main.h"
#include "unk_effects.h"

/* func_09CC7A38_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Stores a random value masked to 4 bits at +0x38,
 * 0xFF at byte +0x3A, calls the fifth virtual method and stores the PMF
 * constant (D_09CF8F70_game_sub + D_09CF8F78_game_sub, 12 bytes of the
 * unit's .data) at +0x1C if __ptmf_test passes. C and v0..v4 are
 * placeholder names; field names are hypotheses read from the code.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

/* func_09CC7A38_game_sub */
void Unk089BE4D0::vfunc_14() {
    this->unk38 = func_088900C4(D_08A631A0, 1) & 0xF;
    this->unk3A = 0xFF;
    this->vfunc_18();
    {
        PMF pm = &Unk089BACBC::vfunc_18;
        if (pm) {
            this->unk1C = pm;
        }
    }
}
}
