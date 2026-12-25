/* unit_09D276B0: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D276B0_em21.
 * Same code as func_09AF0AC8_game_task (src/overlays/game_task/unit_09AF0AC8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D276B0_em21 (em21.ovl, ULES01213): dispatches on the
 * state byte at 0x299 to one of four handlers. */

extern "C" {
void func_09D1F690_em21(Unk089BB990 *self);
void func_09D1F768_em21(Unk089BB990 *self);
void func_09D1F888_em21(Unk089BB990 *self);
void func_09D1F938_em21(Unk089BB990 *self);
void func_09D276B0_em21(Unk089BB990 *self);
}

void func_09D276B0_em21(Unk089BB990 *self) {
    switch (self->unk299) {
    case 0:
        func_09D1F690_em21(self);
        break;
    case 1:
        func_09D1F768_em21(self);
        break;
    case 2:
        func_09D1F888_em21(self);
        break;
    case 3:
        func_09D1F938_em21(self);
        break;
    }
}
