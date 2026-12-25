/* unit_09A86FC0: 0x09A86FC0-0x09A86FF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A86FC0_game_task.
 */
#include "unk_objects.h"

typedef unsigned short u16;

extern void func_09CB24D0(void *);

void func_09A86FC0_game_task(Unk09A652A0 *a0)
{
    if (a0->unk424 & 0x800) {
        func_09CB24D0((char *)a0);
    }
}
