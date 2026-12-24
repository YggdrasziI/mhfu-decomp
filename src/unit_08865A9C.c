/* unit_08865A9C: 0x08865A9C-0x08865ADC (ULES01213)
 *
 * Bounds (hypothesis): one function (clears flags in one of two words, chosen by bit 31) between unrelated code.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

void func_08865A9C(UnkObj_A *o, u32 v) {
    if (!(v & 0x80000000)) {
        o->unk288 &= ~v;
    } else {
        o->unk28C &= ~((v << 1) >> 1);
    }
}
