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
void Unk089BAC20::func_088B85F8() {
    unk4[unk1004].unk0 = 0;
    unk1004 = unk1004 + 1;
    unk1004 = unk1004 & 0x7F;
    unk100C = 0;
}

s32 Unk089BAC20::vfunc_38() {
    return unk4[unk1004].unk0 != 0;
}

}
