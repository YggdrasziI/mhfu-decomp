/* unit_09A702F0: 0x09A702F0-0x09A703A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A702F0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern s32 func_09A8B888_game_task(UnkObj_A *);

void func_09A702F0_game_task(char *p)
{
    if (*(u32 *)(p + 0x484) & 0x200) {
        *(u32 *)(p + 0x11B0) = 0;
        *(u32 *)(p + 0x111C) &= ~0x2000;
    } else if (*(u32 *)(p + 0x480) & 0x200) {
        if ((s32)((*(u32 *)(p + 0x410) & 8) != 0) == 1 && (u8)func_09A8B888_game_task((UnkObj_A *)p) == 0) {
            if (++*(u32 *)(p + 0x11B0) >= 10) {
                *(u32 *)(p + 0x11B0) = 10;
                *(u32 *)(p + 0x111C) &= ~0x2000;
            }
        } else {
            *(u32 *)(p + 0x11B0) = 0;
        }
    }
}
