/* unit_09C3B670: 0x09C3B670-0x09C3B6C0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3B670_game_sub.
 */
#include "unk_ground.h"

/* func_09C3B670_game_sub: reads a cell of a grid from a position (x and z
 * scaled by two factors of the object, row width at grid + 0xC). */

typedef int s32;
typedef float f32;

char *func_09C3B670_game_sub(Unk09D1A060 *p, f32 *pos)
{
    char *grid = ((char *)p->unk214);
    s32 x = (s32)(pos[0] * p->unk220);
    s32 z = (s32)(pos[2] * p->unk224);
    return (*(char ***)(grid + 0x18))[z + x * *(s32 *)(grid + 0xC)];
}
