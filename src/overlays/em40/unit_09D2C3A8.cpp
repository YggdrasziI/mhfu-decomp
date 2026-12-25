/* unit_09D2C3A8: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C3A8_em40.
 * Same code as func_09D2D310_em01 (src/overlays/em01/unit_09D2D310.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D2C3A8_em40 (em01.ovl, ULES01213): returns 0 when the
 * (0x298, 0x299) state is (4, 12/13/14/17/18/19), when the byte at 0x280
 * is 2 or when the signed byte at 0x579 is set; 1 otherwise. */

extern "C" {
int func_09D2C3A8_em40(Unk089BB798 *self);
}

int func_09D2C3A8_em40(Unk089BB798 *self) {
    if (!((self->unk298 == 4 && self->unk299 == 12) ||
        (self->unk298 == 4 && self->unk299 == 13) ||
        (self->unk298 == 4 && self->unk299 == 14) ||
        (self->unk298 == 4 && self->unk299 == 17) ||
        (self->unk298 == 4 && self->unk299 == 18) ||
        (self->unk298 == 4 && self->unk299 == 19) ||
        self->unk280 == 2 || self->unk579 != 0)) {
        return 1;
    }
    return 0;
}
