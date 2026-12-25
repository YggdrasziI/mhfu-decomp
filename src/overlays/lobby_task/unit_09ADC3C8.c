/* unit_09ADC3C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADC3C8_lobby_task.
 */
/* Sets bit 2 of the flags at +4 of every object of the group. */
#include "unk_shop.h"

#pragma optimize_for_size off

typedef int s32;

void func_09ADC3C8_lobby_task(Unk09B23A98 *arg0) {
    s32 i;

    for (i = 0; i < arg0->unk5C; i++) {
        arg0->unkC[i]->unk4 |= 4;
    }
}
