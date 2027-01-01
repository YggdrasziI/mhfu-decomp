/* unit_09A60438: 0x09A60438-0x09A60478, overlay gallery_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A60438_gallery_task.
 */
#include "unk_game.h"

/* func_09A60438_gallery_task: tests a bit of the flag words at
 * D_089CC438 + 0x6ADF0; returns 1 when the bit is clear. */

typedef signed char s8;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;

s32 func_09A60438_gallery_task(char *arg0, s8 i)
{
    u32 w = ((u32 *)((char *)&D_089CC438->unk6ADF0))[i >> 5];
    return ((w & (1 << (i & 0x1F))) != 0) ^ 1;
}
