/* unit_09D1D2E0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D2E0_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1D2E0_em58: adds to the angle at +0x1F4 the step, in degrees, of the
 * segment of key table idx that holds the current motion frame. Returns 2 when
 * the end of the table is reached, 0 otherwise.
 * Names are hypotheses read from the code. */

typedef signed short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Key {
    s32 frame;
    s32 angle;
} Key;

extern "C" {
extern Key *D_09D27540_em58[];
s32 func_09D1D2E0_em58(Unk089BEF04 *self, s32 idx);
}

s32 func_09D1D2E0_em58(Unk089BEF04 *self, s32 idx) {
    Unk089BEF04_790 *m;
    s32 ret;
    s32 i;
    s32 step;
    s32 frame;
    Key *keys;

    m = &self->unk790;
    ret = 0;
    step = 0;
    keys = D_09D27540_em58[idx];
    frame = m->unk3C;
    if (frame != 0 && frame != 1) {
        i = 1;
        do {
            if (keys[i].frame < frame && (f32)keys[i].frame > 0.0f) {
                i++;
            } else if ((f32)keys[i].frame == 0.0f) {
                ret = 2;
                break;
            } else if (keys[i].frame < 0) {
                m->unk3C = 0;
                ret = 2;
                break;
            } else {
                step = (s32)((f32)(keys[i].angle - keys[i - 1].angle) /
                             ((f32)(keys[i].frame - keys[i - 1].frame) / self->unk80.unk10[0].unk4));
                i = 0;
            }
        } while (i != 0);
    }
    self->unk1F4 += (u16)(s32)(0.5f + 65536.0f * (f32)step / 360.0f);
    return ret;
}
