/* unit_09ADC438: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADC438_lobby_task.
 */
/* Object of the group whose byte at +0x480 is `arg1`, 0 if there is none. */
#include "unk_shop.h"

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;

char *func_09ADC438_lobby_task(Unk09B23A98 *arg0, u8 arg1) {
    s32 i;
    char *p;

    for (i = 0; i < arg0->unk5C; i++) {
        p = (char *)arg0->unkC[i];
        if (*(u8 *)(p + 0x480) == arg1) {
            return p;
        }
    }
    return 0;
}
