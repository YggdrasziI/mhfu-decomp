/* unit_09CA5D20: 0x09CA5D20-0x09CA5DA0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA5D20_game_sub.
 */
#include "unk_lists.h"
#pragma exceptions off

/* func_09CA5D20_game_sub: 1.0 when the byte at 0x24 is set, else a scale
 * from the halfword at 0x38: 0.2 below 0, 0.2 + 0.8 * v / 15 below 15,
 * 1.0 from 15 on. */

#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;
typedef float f32;

extern "C" {

f32 Unk089BDFD0::func_09CA5D20_game_sub()
{
    if (this->unk24 != 0) {
        return 1.0f;
    }
    if (this->unk38 < 0) {
        return 0.2f;
    }
    if (this->unk38 < 15) {
        return 0.2f + (0.8f * this->unk38) / 15.0f;
    }
    return 1.0f;
}

}
