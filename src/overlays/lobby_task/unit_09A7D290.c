/* unit_09A7D290: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7D290_lobby_task.
 */
#include "unk_shop.h"

#pragma optimize_for_size off

typedef int s32;

/* One entry of the queue (8 of them, 0x84 bytes each). */
void func_09A7D290_lobby_task(Unk09B23690 *arg0) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (arg0->unk0[i].unk0 == 0) {
            arg0->unk0[i].unk0 = 3;
            break;
        }
    }
}
