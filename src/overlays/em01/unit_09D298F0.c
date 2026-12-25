/* unit_09D298F0: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D298F0_em01.
 * Same code as func_09AF0AC8_game_task (src/overlays/game_task/unit_09AF0AC8.c) with other symbols.
 */
#include "unk_objects.h"

/* func_09D298F0_em01 (em01.ovl, ULES01213): dispatches on the
 * state byte at 0x299 to one of four handlers. */

void func_09D283F8_em01(Unk09AC46B0 *self);
void func_09D28658_em01(Unk09AC46B0 *self);
void func_09D28898_em01(Unk09AC46B0 *self);
void func_09D28BC0_em01(Unk09AC46B0 *self);

void func_09D298F0_em01(Unk09AC46B0 *self) {
    switch (self->unk299) {
    case 0:
        func_09D283F8_em01((Unk09AC46B0 *)(char *)self);
        break;
    case 1:
        func_09D28658_em01((Unk09AC46B0 *)(char *)self);
        break;
    case 2:
        func_09D28898_em01((Unk09AC46B0 *)(char *)self);
        break;
    case 3:
        func_09D28BC0_em01((Unk09AC46B0 *)(char *)self);
        break;
    }
}
