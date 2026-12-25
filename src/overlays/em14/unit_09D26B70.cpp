/* unit_09D26B70: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26B70_em14.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D26B70_em14 (em14.ovl, ULES01213): sets the halfword at 0x2BA
 * to 5, then dispatches on the state byte at 0x299 to one of four
 * handlers. */

extern "C" {
void func_09D256C0_em14(Unk089BBD80 *self);
void func_09D25918_em14(Unk089BBD80 *self);
void func_09D25BC0_em14(Unk089BBD80 *self);
void func_09D25E90_em14(Unk089BBD80 *self);
void func_09D26B70_em14(Unk089BBD80 *self);
}

void func_09D26B70_em14(Unk089BBD80 *self) {
    self->unk2BA = 5;
    switch (self->unk299) {
    case 0:
        func_09D256C0_em14(self);
        break;
    case 1:
        func_09D25918_em14(self);
        break;
    case 2:
        func_09D25BC0_em14(self);
        break;
    case 3:
        func_09D25E90_em14(self);
        break;
    }
}
