/* unit_09B05678: func_09B05678_game_task, overlay game_task.ovl (ULES01213)
 * Converts arg1 to float (scaled by the float at +0x4B0 when that is not 1
 * and the value is 2), tests func_08864348 on +0x80; when it passes, fills
 * a stack vector with func_08865F24 and returns func_09ACB3E0_game_task
 * with the D_089AA1C8 byte of the type byte at +0x1E8, the word at +0x408,
 * and arg2 advanced by 0x20 when the float at +0x220 is 0.5.
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern "C" {
extern s8 D_089AA1C8[];
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
s32 func_09B05678_game_task(Unk09AC46B0 *p, s32 n, s32 a, s32 b);
}

s32 func_09B05678_game_task(Unk09AC46B0 *p, s32 n, s32 a, s32 b) {
    Vec v;
    s32 r = 0;
    f32 f = (f32)n;

    if (p->unk4B0 != 1.0f && f == 2.0f) {
        f *= p->unk4B0;
    }
    if (func_08864348(f, &p->unk80, 0)) {
        func_08865F24(p, &v, b);
        if (p->unk220 == 0.5f) {
            r = func_09ACB3E0_game_task(p, a + 0x20, D_089AA1C8[p->unk1E8],
                                        func_08866284(p), b, &v, p->unk408);
        } else {
            r = func_09ACB3E0_game_task(p, a, D_089AA1C8[p->unk1E8],
                                        func_08866284(p), b, &v, p->unk408);
        }
    }
    return r;
}
