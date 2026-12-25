/* unit_08859728: 0x08859728-0x08859768 (ULES01213)
 *
 * Bounds (hypothesis): one function (queues one of two display lists) between unrelated code.
 */
#include "unk_draw.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern u8 D_08A62C45;
extern int sceGeListEnQueue(const void *list, void *stall, int cbid, void *arg);

void func_08859728(Unk08A62C40 *o) {
    D_08A62C45 = 0;
    sceGeListEnQueue(o->unk8[o->unk4 ^ 1], 0, o->unk8019C, 0);
}
