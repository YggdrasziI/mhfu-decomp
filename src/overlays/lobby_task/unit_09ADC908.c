/* unit_09ADC908: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADC908_lobby_task.
 */
/* Sets bit 0 of the byte at +0x485 of every object of the group. */

#include "unk_classes.h"

typedef int s32;
typedef unsigned char u8;

typedef struct Group {
    char pad0[0xC];
    Unk089BB034 *slot[20];
    s32 count;
} Group;

void func_09ADC908_lobby_task(Group *arg0) {
    s32 i;

    for (i = 0; i < arg0->count; i++) {
        arg0->slot[i]->unk485 |= 1;
    }
}
