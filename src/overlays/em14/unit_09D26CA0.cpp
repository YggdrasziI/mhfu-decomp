/* unit_09D26CA0: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26CA0_em14.
 * Same code as func_09ADF818_game_task (src/overlays/game_task/unit_09ADF818.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern "C" {
extern s8 D_089AA1C8[];
UnkObj_A_80_110 *func_0886421C(UnkObj_A_80 *, s32);
s32 func_08866284(UnkObj_A *);
void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
void func_09D26CA0_em14(Unk089BBD80 *arg0, s32 arg1, s32 arg2);
}

void func_09D26CA0_em14(Unk089BBD80 *arg0, s32 arg1, s32 arg2) {
    Vec v;
    UnkObj_A_80_110 *m;

    m = func_0886421C(&arg0->unk80, arg2);
    v.x = m->unkD0[12];
    v.y = m->unkD0[13];
    v.z = m->unkD0[14];
    func_09ACB3E0(arg0, arg1, D_089AA1C8[arg0->unk1E8],
                            func_08866284(arg0), 0, &v, 3);
}
