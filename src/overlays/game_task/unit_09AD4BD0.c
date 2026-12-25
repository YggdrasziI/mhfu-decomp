/* unit_09AD4BD0: 0x09AD4BD0-0x09AD4C80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD4BD0_game_task.
 */
#include "unk_ground.h"
#include "unk_objects.h"

/* func_09AD4BD0_game_task (game_task.ovl, ULES01213): adds the velocity at
 * 0x250 to the vector at 0x240, then that vector to the position at 0x200,
 * and clamps the position's y to the ground height (func_09C3DA00).
 * Returns 1 when it was clamped. */
#pragma optimize_for_size off
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09D1A060 *D_09D1A060;
extern f32 func_09C3DA00(Unk09D1A060 *, Vec *);

s32 func_09AD4BD0_game_task(Unk09AC46B0 *o) {
    f32 h;
    o->unk240 += o->unk250;
    o->unk244 += o->unk254;
    o->unk248 += o->unk258;
    o->unk200 += o->unk240;
    o->unk204 += o->unk244;
    o->unk208 += o->unk248;
    h = func_09C3DA00(D_09D1A060, (Vec *)((char *)o + 0x200));
    if (o->unk204 <= h) {
        o->unk204 = h;
        return 1;
    }
    return 0;
}
