/* unit_08863E70: 0x08863E70-0x088640F8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_model.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern void func_0885F9A0(UnkObj_A_80_110 *, char *, s32, s32);
extern void func_0885FB54(UnkObj_A_80_110 * arg0, s32 arg1, s32 arg2, f32 arg3);
extern void func_0885FBB4(UnkObj_A_80_110 * a, int b);
extern f32 func_0886025C(UnkObj_A_80_110 *arg0, char *arg1);

static inline void vec_zero(char *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

void func_08863E70(UnkObj_A_80 *arg0, char *arg1, s32 arg2, s32 arg3, s32 arg4) {
#define e (&arg0->unk10[arg4])
    s32 i;
    s32 n;

    if (arg3 != 0) {

        if (e->unk2F == 0) {
            func_0885F9A0((arg0->unk110[0]), e->unk28, arg4, 1);
            e->unk1C = e->unkC;
            if (e->unk2C & 2) {
                e->unk2C |= 4;
            } else {
                e->unk2C &= ~4;
            }
            e->unk18 = e->unk8;
            e->unk10 = e->unk0;
            e->unk2F = 1;
            if (e->unk2E == 0) {
                func_0885FB54((arg0->unk110[0]), arg4, 1, e->unk10);
            } else {
                for (i = 0; i < arg0->unk122; i++) {
                    func_0885FBB4((arg0->unk110[0]), i);
                }
            }
        }
        if (arg3 < 0) {
            arg3 = -arg3;
            e->unk2E = -1;
        } else {
            e->unk2E = 1;
        }
        n = arg3 + 1;
        func_0885F9A0((arg0->unk110[0]), arg1, arg4, 0);
        e->unkC = func_0886025C((arg0->unk110[arg4]), arg1);
        if (((UnkObj_A_50_0 *) arg1)->unkC != 0) {
            e->unk2C |= 2;
        } else {
            e->unk2C &= ~2;
        }
        e->unk8 = ((UnkObj_A_50_0 *) arg1)->unk10[0];
        e->unk0 = (f32)arg2;
        e->unk28 = arg1;
        e->unk20 = n;
        e->unk24 = e->unk14 = 1.0f / (f32)n;
    } else {
        func_0885F9A0((arg0->unk110[0]), arg1, arg4, 0);

        e->unkC = func_0886025C((arg0->unk110[arg4]), arg1);
        if (((UnkObj_A_50_0 *) arg1)->unkC != 0) {
            e->unk2C |= 2;
        } else {
            e->unk2C &= ~2;
        }
        e->unk8 = ((UnkObj_A_50_0 *) arg1)->unk10[0];
        e->unk0 = (f32)arg2;
        e->unk28 = arg1;
        e->unk20 = 0;
        e->unk2E = 0;
    }
    e->unk2C |= 1;
    if (arg4 == 0) {
        vec_zero((char *)arg0->unk10[0].unk30);
    }
}
