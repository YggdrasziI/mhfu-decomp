/* unit_09ADC908: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADC908_lobby_task.
 */
/* Sets bit 0 of the byte at +0x485 of every object of the group. */

#include "unk_classes.h"
#include "unk_shop.h"

typedef int s32;
typedef unsigned char u8;

void func_09ADC908_lobby_task(Unk09B23A98 *arg0) {
    s32 i;

    for (i = 0; i < arg0->unk5C; i++) {
        ((Unk089BB034 *)arg0->unkC[i])->unk485 |= 1;
    }
}
