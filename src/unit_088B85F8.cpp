/* unit_088B85F8: 0x088B85F8-0x088B863C (ULES01213)
 *
 * Bounds (hypothesis): 2 functions on the ring of include/unk_queue.h between
 * code already in units (its other users: unit_088B85CC, unit_088B863C,
 * unit_088B871C).
 *
 * C++: compiled as the neighbouring unit_088B871C, which only matches as C++.
 */

#include "unk_queue.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {

void func_088B85F8(Unk089CC434 *q) {
    q->unk4[q->unk1004].unk0 = 0;
    q->unk1004 = q->unk1004 + 1;
    q->unk1004 = q->unk1004 & 0x7F;
    q->unk100C = 0;
}

s32 func_088B8624(Unk089CC434 *q) {
    return q->unk4[q->unk1004].unk0 != 0;
}

}
