/* unit_09D1B240: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B240_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* em15: node 0x25 takes the transposed rotation of node 0x23. */

typedef float f32;
typedef signed int s32;

extern "C" {
extern UnkObj_A_80_110 *func_0886421C(UnkObj_A_80 *, s32);
void func_09D1B240_em15(Unk089BBC84 *self);
}

void func_09D1B240_em15(Unk089BBC84 *self) {
    f32(*src)[4] = (f32(*)[4])func_0886421C(&self->unk80, 0x23)->unk150[0].unk0;
    UnkObj_A_80_110 *dst = func_0886421C(&self->unk80, 0x25);

    dst->unk150[0].unk0[0] = src[0][0];
    dst->unk150[0].unk0[1] = src[1][0];
    dst->unk150[0].unk0[2] = src[2][0];
    dst->unk150[0].unk0[4] = src[0][1];
    dst->unk150[0].unk0[5] = src[1][1];
    dst->unk150[0].unk0[6] = src[2][1];
    dst->unk150[0].unk0[8] = src[0][2];
    dst->unk150[0].unk0[9] = src[1][2];
    dst->unk150[0].unk0[10] = src[2][2];
}
