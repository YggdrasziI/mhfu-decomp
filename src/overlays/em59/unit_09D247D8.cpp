/* unit_09D247D8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D247D8_em59.
 * Same code as func_09AF0AC8_game_task (src/overlays/game_task/unit_09AF0AC8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D247D8_em59 (em59.ovl, ULES01213): dispatches on the
 * state byte at 0x299 to one of four handlers. */

extern "C" {
void func_09D23B50_em59(Unk089BF0D8 *self);
void func_09D23D58_em59(Unk089BF0D8 *self);
void func_09D23D60_em59(Unk089BF0D8 *self);
void func_09D23FF8_em59(Unk089BF0D8 *self);
void func_09D247D8_em59(Unk089BF0D8 *self);
}

void func_09D247D8_em59(Unk089BF0D8 *self) {
    switch (self->unk299) {
    case 0:
        func_09D23B50_em59(self);
        break;
    case 1:
        func_09D23D58_em59(self);
        break;
    case 2:
        func_09D23D60_em59(self);
        break;
    case 3:
        func_09D23FF8_em59(self);
        break;
    }
}
