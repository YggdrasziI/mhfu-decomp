/* unit_09B418A8: 0x09B418A8-0x09B41930, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B418A8_game_task.
 */
#include "unk_objects.h"

/* func_09B418A8_game_task: if func_08865BAC returns 1 for the entity, fills
 * a stack vector with func_08865F24 (key arg1), replaces its y with +0x2CC
 * and calls func_09C6F5E8 with the byte arg2 and arg3 scaled by +0x220.
 * Offsets are raw. */

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09C6F5E8(Vec *, s32, f32);

void func_09B418A8_game_task(UnkObj_A *p, s16 k, u8 type, f32 scale) {
    Vec v;

    if (func_08865BAC((UnkObj_A *)(char *)p) == 1) {
        func_08865F24((UnkObj_A *)(char *)p, &v, k);
        v.y = p->unk2CC;
        func_09C6F5E8(&v, type, scale * p->unk220);
    }
}
