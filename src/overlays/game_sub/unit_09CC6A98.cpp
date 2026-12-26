/* unit_09CC6A98: 0x09CC6A98-0x09CC6B50, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC6A98_game_sub.
 */
#include "unk_main.h"
#include "unk_effects.h"

/* func_09CC6A98_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets +0x4 to 3, clears +0x8 and +0xC, stores a
 * constant pointer to a VIRTUAL member ({0, 0x14, 0}, 12 bytes of the
 * unit's .data at 0x09CF8F50) at +0x1C when __ptmf_test accepts it, stores
 * the second argument at +0x34 and a random bit (func_088900C4 % 2) at the
 * byte +0x38. Unk089BE4B0 is a placeholder class; offsets are raw, meanings are
 * hypotheses.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef void (Unk089BACBC::*PMF)();

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void Unk089BE4B0::func_09CC6A98_game_sub(Unk089BE4B0_34 *arg1) {
    char *o = (char *)this;

    *(s32 *)(o + 0x4) = 3;
    *(s32 *)(o + 0x8) = 0;
    *(s32 *)(o + 0xC) = 0;
    PMF pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        *(PMF *)(o + 0x1C) = pm;
    }
    this->unk34 = arg1;
    *(signed char *)(o + 0x38) = (s32)func_088900C4(D_08A631A0, 1) % 2;
}
}
