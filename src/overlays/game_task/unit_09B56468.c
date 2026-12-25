/* unit_09B56468: 0x09B56468-0x09B564E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B56468_game_task.
 */
#include "unk_objects.h"

/* func_09B56468_game_task: if func_08865BAC accepts the entity, fills a
 * stack vector with func_08865F24, sets its y from +0x2CC and passes it to
 * func_09C6F5E8 with the scale times +0x220. Offsets are raw. */
#pragma optimize_for_size off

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

void func_09B56468_game_task(Unk09AC46B0 *p, s16 k, u8 id, f32 scale) {
    Vec v;

    if (func_08865BAC((UnkObj_A *)p)) {
        func_08865F24((UnkObj_A *)p, &v, k);
        v.y = p->unk2CC;
        func_09C6F5E8(&v, id, scale * p->unk220);
    }
}
