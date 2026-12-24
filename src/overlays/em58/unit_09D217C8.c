/* unit_09D217C8: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D217C8_em58.
 */
#include "unk_objects.h"

/*
 * em58 overlay, func_09D217C8_em58: while the countdown at 0x7E8 runs, adds
 * the step at 0x7E4 to the float at 0x204. The two fields belong to a
 * sub-structure at 0x790. Field names are unknown, raw offsets are kept.
 */

typedef signed short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    u8 unk0[0x54];
    f32 unk54;
    s16 unk58;
} Work790;

void func_09D217C8_em58(UnkObj_A *self) {
    Work790 *work = (Work790 *)((u8 *)self + 0x790);

    if (work->unk58 > 0) {
        work->unk58--;
        self->unk204 += work->unk54;
    }
}
