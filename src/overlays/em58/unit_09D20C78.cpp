/* unit_09D20C78: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20C78_em58.
 * Moves the vector at 0x7C0 towards the entry of D_09D28E38_em58 selected by
 * the index at 0x7D4, by 1/85 of the remaining difference per call, unless the
 * byte at 0x7D5 is set.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef signed char s8;
typedef float f32;

typedef struct {
    f32 x, y, z;
} Vec3;

extern "C" {
extern Vec3 D_09D28E38_em58[];
void func_09D20C78_em58(Unk089BEF04 *self);
}

void func_09D20C78_em58(Unk089BEF04 *self) {
    Unk089BEF04_790 *p = &self->unk790;

    switch ((s8)p->unk45) {
    case 0:
        /* The cast keeps one base register for the table. */
        p->unk30 += (((f32 *) &D_09D28E38_em58[(s8)p->unk44])[0] - p->unk30) / 85.0f;
        p->unk34 += (((f32 *) &D_09D28E38_em58[(s8)p->unk44])[1] - p->unk34) / 85.0f;
        p->unk38 += (((f32 *) &D_09D28E38_em58[(s8)p->unk44])[2] - p->unk38) / 85.0f;
        break;
    }
}
