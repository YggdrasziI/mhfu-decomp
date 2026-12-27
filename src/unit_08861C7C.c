/* unit_08861C7C: 0x08861C7C-0x08861D7C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_model.h"
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern u32 *D_089CC000;
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862354(float *, float *);
extern void func_088629DC(UnkObj_A_50 *, s32, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, s32, s32);
extern void func_08862D34(UnkObj_A_50 *, u16, u8);

void func_08861C7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, float *arg2, s32 arg3, u8 arg4, s32 arg5) {
    s32 temp_s0;

    temp_s0 = arg3 & 0xFFFF;
    func_08862D34(arg0, temp_s0, arg4 & 0xFF);
    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    func_08862354(arg2, arg0->unk10);
    func_08862BB8(arg0, temp_s0, arg5);
    func_088629DC(arg0, temp_s0, 0xFF, 0xFF, 0xFF);
    func_0886171C(arg0, 0, arg1, arg3 & 0xFF);
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}
