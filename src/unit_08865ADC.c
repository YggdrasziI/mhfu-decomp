/* unit_08865ADC: 0x08865ADC-0x08865BAC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_08865A9C(UnkObj_A *, s32);
extern void func_08865A64(UnkObj_A *, s32);

void func_08865ADC(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 flags = (u16)arg1;

    switch ((u8)arg1) {
    case 1:
        arg0->unk280 = 1;
        break;
    case 2:
        arg0->unk280 = 2;
        break;
    default:
        arg0->unk280 = 0;
        break;
    }
    if (flags & 0x8000) {
        func_08865A9C(arg0, 8);
    } else {
        func_08865A64(arg0, 8);
    }
    if (arg2 == 0) {
        func_08865A9C(arg0, 1);
    } else {
        func_08865A64(arg0, 1);
    }
    if (arg3 == 0) {
        func_08865A9C(arg0, 2);
    } else {
        func_08865A64(arg0, 2);
    }
}
