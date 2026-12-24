/* unit_09ACB610: func_09ACB610_game_task, overlay game_task.ovl (ULES01213)
 * Fills a local vector with func_08865F24 (key arg2 as a short), then calls
 * func_09ACB3E0_game_task with arg1, D_089AA1C8[+0x1E8], func_08866284,
 * arg2 + arg3, the vector and D_089AB79C[+0x1E8].
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;

typedef struct Vec {
    float x, y, z, w;
} Vec;

extern s8 D_089AA1C8[];
extern s8 D_089AB79C[];
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_08866284(UnkObj_A *);
s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);

void func_09ACB610_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Vec v;
    s32 r;
    u8 i;

    func_08865F24(arg0, &v, arg2);
    r = func_08866284(arg0);
    i = arg0->unk1E8;
    func_09ACB3E0_game_task(arg0, arg1, D_089AA1C8[i], r, arg2 + arg3, &v,
                            D_089AB79C[i]);
}
