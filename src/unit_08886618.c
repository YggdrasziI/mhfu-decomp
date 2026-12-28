/* unit_08886618: 0x08886618-0x08886638 (ULES01213)
 *
 * Bounds (hypothesis): one function between unrelated code (same table as unit_088865B0).
 */

#include "unk_sound.h"

typedef unsigned char u8;
typedef unsigned short u16;

void func_08886618(Unk08A62D94 *t, int i, char *a, int b) {
    Unk08A62D94_30 *e = &t->unk30[i];

    e->unk0 = a;
    e->unk4 = b;
    e->unkC = 0xFFFF;
    e->unk8 = 0;
}
