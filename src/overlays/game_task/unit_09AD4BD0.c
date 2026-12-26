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

extern Unk09D1A060 *D_09D1A060;
extern f32 func_09C3DA00(Unk09D1A060 *, Vec *);

s32 func_09AD4BD0_game_task(Unk09AC46B0 *o) {
    f32 h;
    o->unk240.x += o->unk250.x;
    o->unk240.y += o->unk250.y;
    o->unk240.z += o->unk250.z;
    o->unk200.x += o->unk240.x;
    o->unk200.y += o->unk240.y;
    o->unk200.z += o->unk240.z;
    h = func_09C3DA00(D_09D1A060, (Vec *)((char *)o + 0x200));
    if (o->unk200.y <= h) {
        o->unk200.y = h;
        return 1;
    }
    return 0;
}
