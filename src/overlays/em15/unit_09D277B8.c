/* unit_09D277B8: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D277B8_em15.
 * Same code as func_09AF0AC8_game_task (src/overlays/game_task/unit_09AF0AC8.c) with other symbols.
 */
#include "unk_objects.h"

/* func_09D277B8_em15 (em15.ovl, ULES01213): dispatches on the
 * state byte at 0x299 to one of four handlers. */

void func_09D260F0_em15(Unk09AC46B0 *self);
void func_09D26348_em15(Unk09AC46B0 *self);
void func_09D26578_em15(Unk09AC46B0 *self);
void func_09D26888_em15(Unk09AC46B0 *self);

void func_09D277B8_em15(Unk09AC46B0 *self) {
    switch (self->unk299) {
    case 0:
        func_09D260F0_em15((Unk09AC46B0 *)(char *)self);
        break;
    case 1:
        func_09D26348_em15((Unk09AC46B0 *)(char *)self);
        break;
    case 2:
        func_09D26578_em15((Unk09AC46B0 *)(char *)self);
        break;
    case 3:
        func_09D26888_em15((Unk09AC46B0 *)(char *)self);
        break;
    }
}
