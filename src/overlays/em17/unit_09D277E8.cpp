/* unit_09D277E8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D277E8_em17.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D277E8_em17 (em17.ovl, ULES01213): dispatches on the
 * state byte at 0x299 to one of six handlers. */

extern "C" {
void func_09D25520_em17(Unk089BBB88 *self);
void func_09D25C80_em17(Unk089BBB88 *self);
void func_09D25E40_em17(Unk089BBB88 *self);
void func_09D277E8_em17(Unk089BBB88 *self);
}

void func_09D277E8_em17(Unk089BBB88 *self) {
    switch (self->unk299) {
    case 0:
        func_09D25520_em17(self);
        break;
    case 1:
        func_09D25520_em17(self);
        break;
    case 2:
        func_09D25520_em17(self);
        break;
    case 3:
        func_09D25520_em17(self);
        break;
    case 4:
        func_09D25C80_em17(self);
        break;
    case 5:
        func_09D25E40_em17(self);
        break;
    }
}
