/* unit_08861D7C: 0x08861D7C-0x08861E9C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 * The sixth argument is a 4-byte structure passed by value (its bytes are read
 * back from the home slot with `lbu`).
 */

#include "unk_model.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct { u8 b0, b1, b2, b3; } B4;

extern u32 *D_089CC000;
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862354(float *, float *);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_08862D34(UnkObj_A_50 *, u16, u8);

void func_08861D7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, float *arg2, s32 arg3, u16 arg4, B4 arg5) {
    u16 temp_s0 = arg3 & 0xFFFF;

    func_08862D34(arg0, temp_s0, arg4 & 0xFF);
    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    func_08862354(arg2, arg0->unk10);
    func_08862800(arg0, temp_s0, arg5.b0, arg5.b1, arg5.b2);
    func_088629DC(arg0, temp_s0, arg5.b0, arg5.b1, arg5.b2);
    func_08862BB8(arg0, temp_s0, arg5.b3);
    func_0886171C(arg0, 0, arg1, arg3 & 0xFF);
    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
}
