/* unit_0885F9A0: 0x0885F9A0-0x0885FA0C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_model.h"

typedef int s32;

extern void func_0885F848(UnkObj_A_80_110 *, UnkObj_A_80_110 *, char *, s32, s32);
extern UnkObj_A_80_110 *func_0885F928(UnkObj_A_80_110 *, UnkObj_A_80_110 *, s32);

void func_0885F9A0(UnkObj_A_80_110 *arg0, char *arg1, s32 arg2, s32 arg3) {
    UnkObj_A_80_110 *temp_v0;

    temp_v0 = func_0885F928(arg0, arg0, arg2);
    if (temp_v0 != 0) {
        func_0885F848(arg0, temp_v0, arg1, arg2, arg3);
    }
}
