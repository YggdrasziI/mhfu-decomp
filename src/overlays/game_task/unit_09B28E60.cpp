/* unit_09B28E60: func_09B28E60_game_task, overlay game_task.ovl (ULES01213)
 * Copies the vector at +0x100 of func_0886421C(+0x80, arg2) to the stack
 * and calls func_09ACB3E0_game_task with arg1, the D_089AA1C8 byte of the
 * type byte at +0x1E8, func_08866284 of the object and that entry.
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern "C" {
extern s8 D_089AA1C8[];
extern UnkObj_A_80_110 *func_0886421C(UnkObj_A_80 *, s32);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
void func_09B28E60_game_task(Unk09AC46B0 *p, s32 a, s32 i);
}

void func_09B28E60_game_task(Unk09AC46B0 *p, s32 a, s32 i) {
    Vec v;
    UnkObj_A_80_110 *e = func_0886421C(&p->unk80, i);

    v.x = e->unkD0[12];
    v.y = e->unkD0[13];
    v.z = e->unkD0[14];
    func_09ACB3E0_game_task(p, a, D_089AA1C8[p->unk1E8],
                            func_08866284(p), 0, &v, 6);
}
