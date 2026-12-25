/* unit_09D2A788: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2A788_em01.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern s8 D_089AA1C8[];
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern UnkObj_A_80_110 *func_0886421C(UnkObj_A_80 *, s32);
extern s32 func_08866284(UnkObj_A *);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, char *, s32);
void func_09D2A788_em01(Unk089BBE7C *p, s32 frame, s32 arg2, s32 arg3, u8 arg4);
}

void func_09D2A788_em01(Unk089BBE7C *p, s32 frame, s32 arg2, s32 arg3, u8 arg4) {
    f32 t = (f32)frame;

    if (p->unk4B0 != 1.0f && t == 2.0f) {
        t *= p->unk4B0;
    }
    if (func_08864348(&p->unk80, arg4, t)) {
        func_0886421C(&p->unk80, arg3);
        func_09ACB3E0(p, arg2, D_089AA1C8[p->unk1E8],
                      func_08866284(p), arg3, (char *)&p->unk200, 3);
    }
}
