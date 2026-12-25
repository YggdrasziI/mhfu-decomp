/* unit_09AD7668: 0x09AD7668-0x09AD76E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD7668_game_task.
 */
#include "unk_objects.h"

/* func_09AD7668_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned short u16;

extern "C" {
extern void func_09AD7F48_game_task(UnkObj_A *, s32);
void func_09AD7668_game_task(Unk09AC46B0 *self);
}

void func_09AD7668_game_task(Unk09AC46B0 *self) {
    s32 i;

    for (i = 0; i < 16; i++) {
        if ((self->unk776 & (1 << i)) != 0
            && (self->unk774 & (1 << i)) == 0) {
            func_09AD7F48_game_task(self, i);
        }
    }
    self->unk774 |= self->unk776;
}
