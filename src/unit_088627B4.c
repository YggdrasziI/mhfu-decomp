/* unit_088627B4: 0x088627B4-0x08862800 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_088627B4 */

#include "unk_model.h"
typedef unsigned short u16;
typedef int s32;

extern UnkObj_A_50_0_20 *func_0886272C(UnkObj_A_50_0 *arg0, s32 arg1);

UnkObj_A_50_0_24 *func_088627B4(UnkObj_A_50_0 *arg0, s32 arg1, s32 arg2) {
    UnkObj_A_50_0_20 *entry = func_0886272C(arg0, arg1);
    return (UnkObj_A_50_0_24 *)((char *)arg0 + arg0->unk24) + entry->unk16 + arg2;
}
