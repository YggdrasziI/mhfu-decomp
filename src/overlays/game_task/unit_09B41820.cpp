/* unit_09B41820: 0x09B41820-0x09B418A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B41820_game_task.
 */
#include "unk_objects.h"

/* func_09B41820_game_task: copies the vector at +0x100 of the
 * func_0886421C(arg0 + 0x80, arg2) entry into a stack Vec, then calls
 * func_09ACB3E0_game_task(arg0, arg1, D_089AA1C8[arg0[0x1E8]],
 * func_08866284(arg0), 0, &v, 6). Offsets are raw. */

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern s8 D_089AA1C8[];
extern UnkObj_A_80_110 *func_0886421C(UnkObj_A_80 *, s32);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
void func_09B41820_game_task(Unk09AC46B0 *arg0, s32 arg1, s32 arg2);
}

void func_09B41820_game_task(Unk09AC46B0 *arg0, s32 arg1, s32 arg2) {
    Vec v;
    UnkObj_A_80_110 *e;

    e = func_0886421C(&arg0->unk80, arg2);
    v.x = e->unkD0[12];
    v.y = e->unkD0[13];
    v.z = e->unkD0[14];
    func_09ACB3E0_game_task(arg0, arg1, D_089AA1C8[arg0->unk1E8],
                            func_08866284(arg0), 0, &v, 6);
}
