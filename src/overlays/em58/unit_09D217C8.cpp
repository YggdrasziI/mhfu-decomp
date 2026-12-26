/* unit_09D217C8: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D217C8_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/*
 * em58 overlay, func_09D217C8_em58: while the countdown at 0x7E8 runs, adds
 * the step at 0x7E4 to the float at 0x204. The two fields belong to a
 * sub-structure at 0x790. Field names are unknown, raw offsets are kept.
 */

typedef signed short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09D217C8_em58(Unk089BEF04 *self);
}

void func_09D217C8_em58(Unk089BEF04 *self) {
    Unk089BEF04_790 *work = &((Unk089BEF04 *)self)->unk790;

    if (work->unk58 > 0) {
        work->unk58--;
        self->unk200.y += work->unk54;
    }
}
