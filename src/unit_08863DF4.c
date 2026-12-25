/* unit_08863DF4: 0x08863DF4-0x08863E70 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_08863DF4 (ULES01213) */

#include "unk_objects.h"
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern void func_08863D58(UnkObj_A_80 *, s32, s32, float);
extern void func_08863E70(UnkObj_A_80 *, s32, s32, s32, s32);

void func_08863DF4(UnkObj_A_80 *arg0, s32 arg1, u32 arg2, s32 arg3, float arg4) {
    if (arg2 != 0 && arg0->unk10[arg3].unk28 == 0) {
        arg2 = 0;
    }
    if (arg2 == 0) {
        func_08863D58((UnkObj_A_80 *)arg0, arg1, arg3, arg4);
    } else if (arg1 != 0) {
        func_08863E70((UnkObj_A_80 *)arg0, arg1, (s32)arg4, arg2, arg3);
    } else {
        arg0->unk128[arg3] = 0;
        arg0->unk130[arg3] = 0;
    }
}
