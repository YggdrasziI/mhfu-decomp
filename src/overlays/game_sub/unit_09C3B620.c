/* unit_09C3B620: 0x09C3B620-0x09C3B670, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3B620_game_sub.
 */
#include "unk_types_boot.h"
#include "unk_ground.h"

/* func_09C3B620_game_sub: reads a cell of a grid from a position (x and z
 * scaled by two factors of the object, row width at grid + 0xC). */

typedef int s32;
typedef float f32;

Unk09C3B6F8_1 **func_09C3B620_game_sub(Unk09D1A060 *p, f32 *pos)
{
    Unk09D1A060_210 *grid = p->unk210;
    s32 x = (s32)(pos[0] * p->unk218);
    s32 z = (s32)(pos[2] * p->unk21C);
    return grid->unk18[z + x * (s32)grid->unkC];
}
