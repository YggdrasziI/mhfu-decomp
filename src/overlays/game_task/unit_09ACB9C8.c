/* unit_09ACB9C8: func_09ACB9C8_game_task, overlay game_task.ovl (ULES01213)
 * Scales the time arg1 by the float at +0x4B0 when it is not 1.0 and arg1
 * is 2; when func_08864348 accepts the key list at +0x80, fills a vector
 * with func_08865F24 and returns func_09ACB3E0_game_task's result. When
 * func_08864408 accepts arg1 but not arg2 and the halfword +0x1C of
 * D_089CC438 is a multiple of 4, calls func_08884748 on D_08A62D8C.
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern Unk089CC438 *D_089CC438;
extern s32 D_08A62D8C;
extern s8 D_089AA1C8[];
extern s32 func_08864348(char *, s32, f32);
extern s32 func_08864408(char *, s32, f32);
extern void func_08865F24(char *, Vec *, s16);
extern s32 func_08866284(char *);
extern s32 func_09ACB3E0_game_task(char *, s32, s32, s32, s32, Vec *, s32);
extern void func_08884748(s32, s32, s32, s32, s32, Vec *, s32, s32, s32);

static inline s32 edge(char *p, s32 k, s32 t0, s32 t1) {
    if ((u8)func_08864408(p + 0x80, k, (f32)t0) && !(u8)func_08864408(p + 0x80, k, (f32)t1)) {
        return 1;
    }
    return 0;
}

s32 func_09ACB9C8_game_task(char *p, s32 t0, s32 t1, s32 arg3, s32 arg4,
                            s32 arg5, s32 arg6) {
    Vec v;
    s32 r;
    f32 t;
    s32 flag;

    t = (f32)t0;
    r = 0;
    if (*(f32 *)(p + 0x4B0) != 1.0f && t == 2.0f) {
        t *= *(f32 *)(p + 0x4B0);
    }
    if (func_08864348(p + 0x80, 0, t)) {
        func_08865F24(p, &v, arg4);
        r = func_09ACB3E0_game_task(p, arg3, D_089AA1C8[*(u8 *)(p + 0x1E8)],
                                    func_08866284(p), arg4, &v, arg5);
    }
    flag = edge(p, arg6, t0, t1);
    if (flag) {
        if (D_089CC438->unk1C % 4 == 0) {
            func_08865F24(p, &v, arg4);
            func_08884748(D_08A62D8C, *(u8 *)(p + 0x5F6),
                          D_089AA1C8[*(u8 *)(p + 0x1E8)], func_08866284(p),
                          arg4, &v, arg5, 0, 0);
        }
    }
    return r;
}
