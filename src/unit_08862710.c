/* unit_08862710: 0x08862710-0x08862768 (ULES01213)
 *
 * Bounds (hypothesis): 4 small functions between code still in assembly.
 */
#include "unk_model.h"

typedef unsigned char u8;
typedef int s32;

char *func_08862710(UnkObj_A_50_0 *arg0) {
    return (char *)arg0 + arg0->unk34;
}

s32 func_0886271C(UnkObj_A_50_0 *arg0) {
    return arg0->unk8 - arg0->unk34;
}

UnkObj_A_50_0_20 *func_0886272C(UnkObj_A_50_0 *arg0, s32 arg1) {
    return (UnkObj_A_50_0_20 *)((char *)arg0 + arg0->unk20) + arg1;
}

u8 func_08862748(UnkObj_A_50_0 *arg0, s32 arg1) {
    return func_0886272C(arg0, arg1)->unk10;
}
