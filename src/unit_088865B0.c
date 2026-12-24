/* unit_088865B0: 0x088865B0-0x088865D0 (ULES01213)
 *
 * Bounds (hypothesis): one function between unrelated code.
 */

#include "unk_sound.h"

typedef unsigned char u8;
typedef unsigned short u16;

void func_088865B0(Unk08A62D94 *t, int i) {
    Unk08A62D94_30 *e = &t->unk30[i];

    e->unk0 = 0;
    e->unk4 = 0;
    e->unkC = 0xFFFF;
    e->unk8 = 0;
}
