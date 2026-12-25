/* unit_09B4E128: 0x09B4E128-0x09B4E260, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E128_game_task.
 * Clamps and corrects the motion block at 0x790 (VFPU abs in an asm block;
 * names are hypotheses). Built for speed (constants as lui/ori, likely
 * branches); the scale by 1.05 must be its own statement (`t *= 1.05f`).
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef unsigned short u16;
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

extern "C" {
void func_09B4E128_game_task(Unk089BCD40 *self);
}

void func_09B4E128_game_task(Unk089BCD40 *self) {
    Unk089BCD40_790 *m = &self->unk790;
    f32 t;

    if (m->unk8 * m->unk10 >= 0.0f) {
        if (m->unkC > 7.5f) {
            m->unkC = 7.5f;
        }
        if (m->unkC < -7.5f) {
            m->unkC = -7.5f;
        }
        m->unk10 = 0.512f + 0.007f * (f32)((self->unk322 >> 8) & 0x1F);
        t = (m->unkC * m->unkC) / (2.0f * (50.0f - vfabs(m->unk8)));
        t *= 1.05f;
        if (m->unk10 < t) {
            m->unk10 = t;
        }
        if (m->unk8 + m->unkC > 0.0f) {
            m->unk10 = -m->unk10;
        }
    }
}
