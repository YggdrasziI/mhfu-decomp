/* unit_09D2BE38: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2BE38_em40.
 * Same code as func_09D26D28_em14 (src/overlays/em14/unit_09D26D28.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D2BE38_em40 */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern "C" {
extern s8 D_089AA1C8[];
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
UnkObj_A_80_110 *func_0886421C(UnkObj_A_80 *, s32);
s32 func_08866284(UnkObj_A *);
void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
void func_09D2BE38_em40(Unk089BB798 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4);
}

void func_09D2BE38_em40(Unk089BB798 *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    Vec v;
    UnkObj_A_80_110 *m;
    f32 f;

    f = arg1;
    if (arg0->unk4B0 != 1.0f && f == 2.0f) {
        f *= arg0->unk4B0;
    }
    if (func_08864348(&arg0->unk80, arg4, f)) {
        m = func_0886421C(&arg0->unk80, arg3);
        v.x = m->unkD0[12];
        v.y = m->unkD0[13];
        v.z = m->unkD0[14];
        func_09ACB3E0(arg0, arg2, D_089AA1C8[arg0->unk1E8],
                      func_08866284(arg0), 0, &v, 3);
    }
}
