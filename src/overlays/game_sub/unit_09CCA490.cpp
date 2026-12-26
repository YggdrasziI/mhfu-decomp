/* unit_09CCA490: 0x09CCA490-0x09CCA4F8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCA490_game_sub.
 */

/* func_09CCA490_game_sub: step the counter at 0x52; at 20 clear bit 0 of 0x4, else raise the float at 0x58 by 0.05 up to 1.0. */
#pragma optimize_for_size off
#include "unk_effects.h"

typedef short s16;
typedef int s32;
typedef float f32;

/* func_09CCA490_game_sub */
void Unk089BE570::vfunc_18() {
    if (++this->unk52 >= 20) {
        this->unk4 &= ~1;
        return;
    }
    this->unk58 += 0.05f;
    if (this->unk58 > 1.0f) {
        this->unk58 = 1.0f;
    }
}
