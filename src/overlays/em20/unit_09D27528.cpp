/* unit_09D27528: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27528_em20.
 * Same code as func_09D26B70_em14 (src/overlays/em14/unit_09D26B70.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D27528_em20 (em14.ovl, ULES01213): sets the halfword at 0x2BA
 * to 5, then dispatches on the state byte at 0x299 to one of four
 * handlers. */

extern "C" {
void func_09D275B8_em20(Unk089BBA8C *self);
void func_09D27810_em20(Unk089BBA8C *self);
void func_09D27A48_em20(Unk089BBA8C *self);
void func_09D27D68_em20(Unk089BBA8C *self);
void func_09D27528_em20(Unk089BBA8C *self);
}

void func_09D27528_em20(Unk089BBA8C *self) {
    self->unk2BA = 5;
    switch (self->unk299) {
    case 0:
        func_09D275B8_em20(self);
        break;
    case 1:
        func_09D27810_em20(self);
        break;
    case 2:
        func_09D27A48_em20(self);
        break;
    case 3:
        func_09D27D68_em20(self);
        break;
    }
}
