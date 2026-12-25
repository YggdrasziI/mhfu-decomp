/* unit_088637C4: 0x088637C4-0x08863B70 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#pragma optimize_for_size off
/* func_088637C4 */

#include "unk_model.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_0885FB54(UnkObj_A_80_110 * arg0, s32 arg1, s32 arg2, f32 arg3);
extern f32 func_08862FE0(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7);
extern void func_0885FF5C(UnkObj_A_80_110 * arg0, s32 arg1, f32 arg2, f32 arg3);

s32 func_088637C4(UnkObj_A_80 *arg0) {
#define e (&arg0->unk10[i])
    u32 i;
    s32 ret;
    char *p;
    f32 f;

    p = (char *)&arg0->unk110[0]->unk14C->unk150[0];
    ret = 0;
    for (i = 0; i < arg0->unk122; i++) {
        e->unk2F = 0;
        if (e->unk2E != 0) {
            func_0885FB54((arg0->unk110[0]), i, 0, e->unk0);
            f = func_08862FE0(p, e->unk24, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 0.0f);
            func_0885FF5C((arg0->unk110[0]), i, f, 1.0f - f);
            if (i == 0) {
                *(s32 *)(p + 0x30) = 0;
                *(s32 *)(p + 0x34) = 0;
                *(s32 *)(p + 0x38) = 0;
            }
            e->unk24 += e->unk14;
            if ((f32)--e->unk20 <= 0.0f) {
                e->unk2E = 0;
                e->unk0 += e->unk4;
            }
        } else if (e->unk0 + e->unk4 <= e->unkC) {
            func_0885FB54((arg0->unk110[0]), i, 0, e->unk0);
            if (arg0->unk128[i] != 0) {
                func_0885FB54((arg0->unk110[0]), i, 1, arg0->unk10[1].unk0);
                f = (f32)(u32)arg0->unk130[i] / 100.0f;
                func_0885FF5C((arg0->unk110[0]), i, 1.0f - f, f);
            }
            if (i == 0) {
                arg0->unk10[0].unk30[0] = *(f32 *)(p + 0x30);
                arg0->unk10[0].unk30[1] = *(f32 *)(p + 0x34);
                arg0->unk10[0].unk30[2] = *(f32 *)(p + 0x38);
            }
            e->unk0 += e->unk4;
            ret = 1;
            e->unk2C |= 1;
            goto zero;
        } else {
            if (e->unk2C & 2) {
                f = e->unk8;
                if (f >= 1.0f) {
                    f -= 1.0f;
                }
                func_0885FB54((arg0->unk110[0]), i, 0, f);
                if (i == 0) {
                    e->unk30[0] = *(f32 *)(p + 0x30);
                    e->unk30[1] = *(f32 *)(p + 0x34);
                    e->unk30[2] = *(f32 *)(p + 0x38);
                }
                func_0885FB54((arg0->unk110[0]), i, 0, e->unkC);
                e->unk0 = e->unk8;
                ret = 1;
                e->unk2C &= ~1;
            } else {
                e->unk0 = e->unkC;
                func_0885FB54((arg0->unk110[0]), i, 0, e->unk0);
                ret = 1;
                e->unk2C &= ~1;
                if (i == 0) {
                    arg0->unk10[0].unk30[0] = *(f32 *)(p + 0x30);
                    arg0->unk10[0].unk30[1] = *(f32 *)(p + 0x34);
                    arg0->unk10[0].unk30[2] = *(f32 *)(p + 0x38);
                }
            }
            if (arg0->unk128[i] != 0) {
                func_0885FB54((arg0->unk110[0]), i, 1, e->unk0);
                f = (f32)(u32)arg0->unk130[i] / 100.0f;
                func_0885FF5C((arg0->unk110[0]), i, 1.0f - f, f);
                if (i == 0) {
                    arg0->unk10[0].unk30[0] = *(f32 *)(p + 0x30);
                    arg0->unk10[0].unk30[1] = *(f32 *)(p + 0x34);
                    arg0->unk10[0].unk30[2] = *(f32 *)(p + 0x38);
                }
            } else {
            zero:
                if (i == 0) {
                    *(s32 *)(p + 0x30) = 0;
                    *(s32 *)(p + 0x34) = 0;
                    *(s32 *)(p + 0x38) = 0;
                }
            }
        }
    }
    return ret;
}
