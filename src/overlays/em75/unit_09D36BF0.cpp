/* unit_09D36BF0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D36BF0_em75.
 * Same code as func_09D2A6F0_em01 (src/overlays/em01/unit_09D2A6F0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D36BF0_em75 (em01.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09D36B58_em75(Unk089BB69C *p, s32 arg1, s32 arg2);
void func_09D36BF0_em75(Unk089BB69C *p, s32 frame, s32 arg2, s32 arg3);
}

void func_09D36BF0_em75(Unk089BB69C *p, s32 frame, s32 arg2, s32 arg3) {
    f32 t = (f32)frame;

    if (p->unk4B0 != 1.0f && t == 2.0f) {
        t *= p->unk4B0;
    }
    if (func_08864348(&p->unk80, 0, t)) {
        func_09D36B58_em75(p, arg2, arg3);
    }
}
