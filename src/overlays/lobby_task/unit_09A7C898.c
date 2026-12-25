/* unit_09A7C898: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7C898_lobby_task.
 */
#include "unk_shop.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef int s32;

/* One entry of the queue (8 of them, 0x84 bytes each). */
typedef struct Entry {
    s32 state; /* 0x00 */
    s32 id;    /* 0x04 */
    s32 data[31];
} Entry;

void func_09A7C898_lobby_task(Unk09B23690 *arg0) {
    s32 i;

    for (i = 0; i < 8; i++) {
        ((Entry *)&arg0->unk0)[i].state = 0;
    }
    arg0->unk424 = 0;
    arg0->unk420 = 0;
}
