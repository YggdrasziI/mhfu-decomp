/* unit_09A68A70: 0x09A68A70-0x09A68AB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A68A70_game_task.
 */
#include "unk_objects.h"

typedef unsigned int u32; typedef int s32;

void func_09A68A70_game_task(Unk09A652A0 *p) {
    u32 flags = p->unk111C;
    if ((s32)((flags & 8) != 0) == 1 && (*(u32 *)&p->unk480 & 0x200) != 0x200) {
        p->unk111C = flags & ~8;
    }
}
