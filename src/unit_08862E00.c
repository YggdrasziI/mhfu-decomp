/* unit_08862E00: 0x08862E00-0x08862E54 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_08862E00: set or clear bit 1 of the word returned by func_08862E54. */

#include "unk_model.h"
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern UnkObj_A_50_C *func_08862E54(UnkObj_A_50 *arg0, s32 arg1);

void func_08862E00(UnkObj_A_50 *arg0, u16 arg1, u8 arg2) {
    UnkObj_A_50_C *p = func_08862E54(arg0, arg1);
    if (arg2 == 1) {
        p->unk0 |= 2;
    } else {
        p->unk0 &= ~2;
    }
}
