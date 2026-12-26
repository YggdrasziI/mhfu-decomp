/* unit_09B4E090: 0x09B4E090-0x09B4E128, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E090_game_task.
 * Sets up the motion block at 0x790 from bits 8-9 of the halfword at 0x322
 * and the floats at 0x204 / 0x2CC (names are hypotheses). The floats are
 * read inside the conditions: with locals the compare is scheduled early.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
void func_09B4E090_game_task(Unk089BCD40 *self);
}

void func_09B4E090_game_task(Unk089BCD40 *self) {
    Unk089BCD40_790 *m = &self->unk790;
    u16 flags = self->unk322;
    f32 v = (f32)(-15 - ((flags >> 8) & 3) * 3);

    if (self->unk200.y > self->unk2CC + 300.0f) {
        v = -v;
    } else if (self->unk200.y > self->unk2CC + 60.0f) {
        if (flags & 0x8000) {
            v = -v;
        }
    }
    m->unk8 = v;
    m->unk10 = 0.0f;
    m->unkC = 0.0f;
    m->unk14 = 1.0f;
    m->unk18 = 0.0f;
}
