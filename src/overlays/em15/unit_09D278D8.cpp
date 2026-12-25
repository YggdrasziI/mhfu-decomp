/* unit_09D278D8: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D278D8_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D278D8_em15 (em15.ovl, ULES01213): dispatches on the
 * state byte at 0x299 to one of two handlers. */

extern "C" {
void func_09D269D0_em15(Unk089BBC84 *self);
void func_09D26CF8_em15(Unk089BBC84 *self);
void func_09D278D8_em15(Unk089BBC84 *self);
}

void func_09D278D8_em15(Unk089BBC84 *self) {
    switch (self->unk299) {
    case 0:
        func_09D269D0_em15(self);
        break;
    case 0x10:
        func_09D26CF8_em15(self);
        break;
    }
}
