/* unit_09D27840: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27840_em15.
 */
#include "unk_objects.h"

/* func_09D27840_em15 (em15.ovl, ULES01213): dispatches on the
 * state byte at 0x299 to one of six handlers. */

void func_09D25938_em15(Unk09AC46B0 *self);
void func_09D25CE0_em15(Unk09AC46B0 *self);
void func_09D25F18_em15(Unk09AC46B0 *self);

void func_09D27840_em15(Unk09AC46B0 *self) {
    switch (self->unk299) {
    case 0:
        func_09D25938_em15(self);
        break;
    case 1:
        func_09D25CE0_em15((Unk09AC46B0 *)(char *)self);
        break;
    case 2:
        func_09D25CE0_em15((Unk09AC46B0 *)(char *)self);
        break;
    case 3:
        func_09D25CE0_em15((Unk09AC46B0 *)(char *)self);
        break;
    case 4:
        func_09D25CE0_em15((Unk09AC46B0 *)(char *)self);
        break;
    case 5:
        func_09D25F18_em15((Unk09AC46B0 *)(char *)self);
        break;
    }
}
