/* unit_09B4E3C8: 0x09B4E3C8-0x09B4E4C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E3C8_game_task.
 * Clamps each component of the vector at 0x240 to the limit given in
 * `lim`, keeping its sign, and clears the matching component at 0x250
 * when it clamps (names are hypotheses).
 */
#include "unk_objects.h"

typedef int s32;
typedef float f32;

static inline f32 vfabs(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

/* func_09B4E3C8_game_task (game_task.ovl, ULES01213) */
void func_09B4E3C8_game_task(Unk09AC46B0 *o, f32 *lim) {
    if (vfabs(o->unk240.x) > lim[0]) {
        o->unk240.x = (o->unk240.x > 0.0f) ? lim[0] : -lim[0];
        *(s32 *)&o->unk250.x = 0;
    }
    if (vfabs(o->unk240.y) > lim[1]) {
        o->unk240.y = (o->unk240.y > 0.0f) ? lim[1] : -lim[1];
        *(s32 *)&o->unk250.y = 0;
    }
    if (vfabs(o->unk240.z) > lim[2]) {
        o->unk240.z = (o->unk240.z > 0.0f) ? lim[2] : -lim[2];
        *(s32 *)&o->unk250.z = 0;
    }
}
