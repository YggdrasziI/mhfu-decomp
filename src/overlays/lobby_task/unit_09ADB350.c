/* unit_09ADB350: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADB350_lobby_task.
 */
/* Appends an entry to the 20-entry list and records its index in it. */
#include "unk_shop.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

void func_09ADB350_lobby_task(Unk09B23A98 *p, UnkObj_A *e) {
    if (p->unk5C < 20) {
        p->unkC[p->unk5C] = e;
        e->unk1E4 = p->unk5C;
        p->unk5C++;
    }
}
