/* unit_09D28360: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28360_em83.
 * Same code as func_09AF0AC8_game_task (src/overlays/game_task/unit_09AF0AC8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D28360_em83 (em83.ovl, ULES01213): dispatches on the
 * state byte at 0x299 to one of four handlers. */

extern "C" {
void func_09D255C0_em83(Unk09AC46B0 *self);
void func_09D257E8_em83(Unk09AC46B0 *self);
void func_09D262B0_em83(Unk089BB4A4 *self);
void func_09D26490_em83(Unk089BB4A4 *self);
void func_09D28360_em83(Unk089BB4A4 *self);
}

void func_09D28360_em83(Unk089BB4A4 *self) {
    switch (self->unk299) {
    case 0:
        func_09D255C0_em83(self);
        break;
    case 1:
        func_09D257E8_em83(self);
        break;
    case 2:
        func_09D262B0_em83(self);
        break;
    case 3:
        func_09D26490_em83(self);
        break;
    }
}
