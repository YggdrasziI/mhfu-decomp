/* unit_09A60478: 0x09A60478-0x09A604C0, overlay gallery_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A60478_gallery_task.
 */
#include "unk_game.h"

/* func_09A60478_gallery_task: set bit idx of a bit array at D_089CC438 + 0x6ADF0. */
typedef signed char s8;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;

void func_09A60478_gallery_task(void *arg0, s8 idx)
{
    ((u32 *)((char *)&D_089CC438->unk6ADF0))[idx >> 5] |= 1 << (idx & 0x1F);
}
