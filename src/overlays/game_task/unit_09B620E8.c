/* unit_09B620E8: func_09B620E8_game_task, overlay game_task.ovl (ULES01213)
 * Converts the frame argument to float (scaled by the float at +0x4B0 when
 * that is not 1.0f and the frame is 2.0f), tests it with func_08864348 on
 * +0x80, then copies the vector at +0x100 of func_0886421C's result and calls
 * func_08865F8C with it. Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

typedef struct Vec {
    float x, y, z, w;
} Vec;

extern u8 func_08864348(char *, s32, float);
extern char *func_0886421C(char *, s32);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08865F8C(UnkObj_A *, s32, s32, s32, s32, Vec *, s32, s32, s32);

void func_09B620E8_game_task(char *p, s32 frame, s32 a2, s32 a3) {
    float f = frame;
    char *e;
    Vec v;

    if (*(float *)(p + 0x4B0) != 1.0f && f == 2.0f) {
        f *= *(float *)(p + 0x4B0);
    }
    if (func_08864348(p + 0x80, 0, f)) {
        e = func_0886421C(p + 0x80, a3);
        v.x = ((Vec *)(e + 0x100))->x;
        v.y = ((Vec *)(e + 0x100))->y;
        v.z = ((Vec *)(e + 0x100))->z;
        func_08865F8C((UnkObj_A *)p, a2, 0, func_08866284((UnkObj_A *)p), a3, &v, 6, 0, 0);
    }
}
