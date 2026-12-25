/* unit_09D2C5E8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C5E8_em54.
 * Same code as func_09B27860_game_task (src/overlays/game_task/unit_09B27860.c) with other symbols.
 */
#include "unk_objects.h"

/* func_09D2C5E8_em54: if func_08865BAC accepts the entity, fills a
 * stack vector with func_08865F24 (key arg1), replaces its y with +0x2CC and
 * calls func_09C6F5E8 with the byte arg2 and arg3 scaled by +0x220.
 * Offsets are raw. */

typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s32);
extern void func_09C6F5E8(Vec *, s32, f32);

void func_09D2C5E8_em54(char *p, Unk09AC46B0 *k, u8 type, f32 scale) {
    Vec v;

    if (func_08865BAC((UnkObj_A *)p)) {
        func_08865F24((UnkObj_A *)p, &v, (s32)k);
        v.y = *(f32 *)(p + 0x2CC);
        func_09C6F5E8(&v, type, scale * *(f32 *)(p + 0x220));
    }
}
