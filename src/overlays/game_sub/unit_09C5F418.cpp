/* unit_09C5F418: 0x09C5F418-0x09C5F4B4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5F418_game_sub.
 */
#include "unk_lists.h"
#include "unk_main.h"
#pragma exceptions off

/* func_09C5F418_game_sub (game_sub.ovl, ULES01213)
 *
 * Switches on the halfword at +0x40 of the second argument (states 0-3):
 * stores 1 (or -1 for state 3) at +0x42 and, except for state 1, stores
 * func_088900C4(D_08A631A0, 1) at +0x48. The first argument is unused.
 * Matching notes: cases in source order 0..3 (mwccpsp compares them in
 * reverse order).
 */
typedef short s16;
typedef int s32;
typedef unsigned short u16;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void Unk089BDC10::func_09C5F418_game_sub(Unk089BDC10_60 *arg1)
{
    switch (arg1->unk40) {
    case 0:
        arg1->unk42 = 1;
        arg1->unk48 = func_088900C4(D_08A631A0, 1);
        break;
    case 1:
        arg1->unk42 = 1;
        break;
    case 2:
        arg1->unk42 = 1;
        arg1->unk48 = func_088900C4(D_08A631A0, 1);
        break;
    case 3:
        arg1->unk42 = -1;
        arg1->unk48 = func_088900C4(D_08A631A0, 1);
        break;
    }
}

}
