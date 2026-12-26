/* unit_09C93EA8: 0x09C93EA8-0x09C93ECC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C93EA8_game_sub.
 */
#include "unk_lists.h"

/* func_09C93EA8_game_sub (game_sub.ovl, ULES01213) */
#pragma optimize_for_size off

typedef float f32;

extern "C" {

void Unk089BDEE0::func_09C93EA8_game_sub(Vec *arg1, f32 f12, f32 f13, f32 f14, f32 f15)
{
    arg1->y = (f13 - f12) / f15 - 0.5f * f14 * f15;
}

}
