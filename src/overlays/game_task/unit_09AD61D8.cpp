/* unit_09AD61D8: 0x09AD61D8-0x09AD6248, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD61D8_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"

/* func_09AD61D8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09C121B0 *D_09C121B0_game_task;
Unk09AB38F0_1 *func_09AD61D8_game_task(Unk09AC46B0 *self);
}

Unk09AB38F0_1 *func_09AD61D8_game_task(Unk09AC46B0 *self) {
    s32 i;
    Unk09C121B0 *base = D_09C121B0_game_task;
    Unk09AB38F0_1 *e;

    if (base->unk208 == 0) {
        return 0;
    }
    i = 0;
    do {
        e = base->unk88[i];
        if (e != 0) {
            if (self->unk54C == e->unk14 &&
                self->unk54D == e->unk15) {
                return e;
            }
        }
        i++;
    } while (i < 32);
    return 0;
}
