/* unit_08862768: 0x08862768-0x088627AC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_08862768: address of an entry's data inside a block (hypothesis). */

#include "unk_model.h"
typedef int s32;
typedef unsigned short u16;

extern UnkObj_A_50_0_20 *func_0886272C(UnkObj_A_50_0 *arg0, s32 arg1);

char *func_08862768(UnkObj_A_50_0 *arg0, s32 arg1, s32 arg2) {
    UnkObj_A_50_0_20 *entry = func_0886272C(arg0, arg1);
    return (char *)arg0 + arg0->unk28 + entry->unk12 + arg2;
}
