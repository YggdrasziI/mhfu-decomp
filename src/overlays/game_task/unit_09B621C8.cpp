/* unit_09B621C8: func_09B621C8_game_task, overlay game_task.ovl (ULES01213)
 * Converts arg1 to float (scaled by the float at +0x4B0 when that is not 1
 * and the value is 2), tests func_08864348 on +0x80; when it passes, copies
 * the vector at +0x100 of func_0886421C(+0x80, arg3) and calls
 * func_09ACB3E0_game_task with the D_089AA1C8 byte of the type at +0x1E8.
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
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern UnkObj_A_80_110 *func_0886421C(UnkObj_A_80 *, s32);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
void func_09B621C8_game_task(Unk09AC46B0 *p, s32 n, s32 a, s32 b);
}

void func_09B621C8_game_task(Unk09AC46B0 *p, s32 n, s32 a, s32 b) {
    Vec v;
    UnkObj_A_80_110 *q;
    f32 f = (f32)n;

    if (p->unk4B0 != 1.0f && f == 2.0f) {
        f *= p->unk4B0;
    }
    if (func_08864348(f, &p->unk80, 0)) {
        q = func_0886421C(&p->unk80, b);
        v.x = q->unkD0[12];
        v.y = q->unkD0[13];
        v.z = q->unkD0[14];
        func_09ACB3E0_game_task(p, a, D_089AA1C8[p->unk1E8],
                                func_08866284(p), b, &v, 6);
    }
}
