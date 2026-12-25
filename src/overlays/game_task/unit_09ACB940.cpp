/* unit_09ACB940: func_09ACB940_game_task, overlay game_task.ovl (ULES01213)
 * Fills a local Vec with func_08865F24(arg0, &v, (s16)arg2), then calls
 * func_09ACB3E0_game_task(arg0, arg1, D_089AA1C8[arg0[0x1E8]],
 * func_08866284(arg0), arg2, &v, arg3). Offsets are raw; bounds are a
 * hypothesis.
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
void func_08865F24(UnkObj_A *, Vec *, s16);
s32 func_08866284(UnkObj_A *);
s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
s32 func_09ACB940_game_task(Unk09AC46B0 *arg0, s32 arg1, s32 arg2, s32 arg3);
}

s32 func_09ACB940_game_task(Unk09AC46B0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Vec v;

    func_08865F24(arg0, &v, arg2);
    return func_09ACB3E0_game_task(arg0, arg1, D_089AA1C8[arg0->unk1E8],
                                   func_08866284(arg0), arg2, &v, arg3);
}
