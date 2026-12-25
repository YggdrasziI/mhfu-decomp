/* unit_08861694: 0x08861694-0x0886171C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_model.h"
typedef unsigned short u16;
typedef int s32;

extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862354(float *, float *);

void func_08861694(UnkObj_A_50 *arg0, UnkObj_A_80 *arg1, UnkObj_A_70 *arg2, float *arg3) {
    s32 var_s0;

    func_08862354(arg3, arg0->unk10);
    var_s0 = 0;
    if (arg0->unk0->unk1C > 0) {
        do {
            func_0886171C(arg0, arg1, arg2, var_s0 & 0xFF);
            var_s0 += 1;
        } while (var_s0 < arg0->unk0->unk1C);
    }
}
