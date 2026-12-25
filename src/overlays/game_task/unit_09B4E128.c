/* unit_09B4E128: 0x09B4E128-0x09B4E260, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E128_game_task.
 * Clamps and corrects the motion block at 0x790 (VFPU abs in an asm block;
 * names are hypotheses). Built for speed (constants as lui/ori, likely
 * branches); the scale by 1.05 must be its own statement (`t *= 1.05f`).
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Motion {
    f32 pad0[2];
    f32 x;
    f32 c;
    f32 d;
} Motion;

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

void func_09B4E128_game_task(Unk09AC46B0 *self) {
    Motion *m = (Motion *)((char *)self + 0x790);
    f32 t;

    if (m->x * m->d >= 0.0f) {
        if (m->c > 7.5f) {
            m->c = 7.5f;
        }
        if (m->c < -7.5f) {
            m->c = -7.5f;
        }
        m->d = 0.512f + 0.007f * (f32)((self->unk322 >> 8) & 0x1F);
        t = (m->c * m->c) / (2.0f * (50.0f - vfabs(m->x)));
        t *= 1.05f;
        if (m->d < t) {
            m->d = t;
        }
        if (m->x + m->c > 0.0f) {
            m->d = -m->d;
        }
    }
}
