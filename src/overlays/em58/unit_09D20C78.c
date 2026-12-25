/* unit_09D20C78: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20C78_em58.
 * Moves the vector at 0x7C0 towards the entry of D_09D28E38_em58 selected by
 * the index at 0x7D4, by 1/85 of the remaining difference per call, unless the
 * byte at 0x7D5 is set.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef float f32;

typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    char unk0[0x30];
    Vec3 unk30;
    char unk3C[8];
    s8 unk44;
    s8 unk45;
} Unk790;

extern Vec3 D_09D28E38_em58[];

void func_09D20C78_em58(Unk09AC46B0 *self) {
    Unk790 *p = (Unk790 *) (self->unk790);

    switch (p->unk45) {
    case 0:
        /* The cast keeps one base register for the table. */
        p->unk30.x += (((f32 *) &D_09D28E38_em58[p->unk44])[0] - p->unk30.x) / 85.0f;
        p->unk30.y += (((f32 *) &D_09D28E38_em58[p->unk44])[1] - p->unk30.y) / 85.0f;
        p->unk30.z += (((f32 *) &D_09D28E38_em58[p->unk44])[2] - p->unk30.z) / 85.0f;
        break;
    }
}
