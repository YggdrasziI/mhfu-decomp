/* unit_09ADB388: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADB388_lobby_task.
 */
/* Removes an entry from the list: the next ones move down by one slot. */
#include "unk_shop.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

void func_09ADB388_lobby_task(Unk09B23A98 *p, UnkObj_A *e) {
    s32 i;
    s32 j;

    for (i = 0; i < p->unk5C; i++) {
        if (p->unkC[i] == e) {
            for (j = i + 1; j < p->unk5C; j++) {
                p->unkC[j - 1] = p->unkC[j];
            }
            p->unkC[p->unk5C - 1] = 0;
            p->unk5C--;
        }
    }
}
