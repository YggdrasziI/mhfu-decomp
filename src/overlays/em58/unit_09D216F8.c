/* unit_09D216F8: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D216F8_em58.
 */
/* func_09D216F8_em58 (em58.ovl, ULES01213): sets the per-frame step (+0x54)
 * and the frame count (+0x58) of the sub-structure at +0x790, so that the
 * value at +0x204 reaches a target in `frames` steps. The base is the value
 * at +4 of the record found by func_09AD1D08, or +0x204 without a record;
 * mode 0 adds `f` to it, mode 1 replaces it by `f`, mode 2 keeps it. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern Vec *func_09AD1D08(UnkObj_A *p, void *a1);

void func_09D216F8_em58(UnkObj_A *p, s8 mode, s32 frames, f32 f) {
    Vec *rec;
    f32 y;
    Unk089BEF04_790 *sub = (Unk089BEF04_790 *)((Unk09AC46B0 *)p)->unk790;

    rec = func_09AD1D08(p, D_09BB89B0_game_task[p->unk1E8].unk158[1]);
    if (rec == 0) {
        y = p->unk200.y;
    } else {
        y = rec->y;
    }
    switch (mode) {
    case 0:
        y += f;
        break;
    case 1:
        y = f;
        break;
    case 2:
        break;
    }
    sub->unk58 = frames;
    sub->unk54 = (y - p->unk200.y) / (f32)frames;
}
