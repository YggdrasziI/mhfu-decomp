/* unit_09D275C8: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D275C8_em82.
 * Same code as func_09D26B70_em14 (src/overlays/em14/unit_09D26B70.c) with other symbols.
 */
#include "unk_objects.h"

/* func_09D275C8_em82 (em14.ovl, ULES01213): sets the halfword at 0x2BA
 * to 5, then dispatches on the state byte at 0x299 to one of four
 * handlers. */

void func_09D27658_em82(Unk09AC46B0 *self);
void func_09D278B0_em82(Unk09AC46B0 *self);
void func_09D27AE8_em82(Unk09AC46B0 *self);
void func_09D27E08_em82(Unk09AC46B0 *self);

void func_09D275C8_em82(Unk09AC46B0 *self) {
    self->unk2BA = 5;
    switch (self->unk299) {
    case 0:
        func_09D27658_em82((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    case 1:
        func_09D278B0_em82((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    case 2:
        func_09D27AE8_em82((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    case 3:
        func_09D27E08_em82((Unk09AC46B0 *)(UnkObj_A *)self);
        break;
    }
}
