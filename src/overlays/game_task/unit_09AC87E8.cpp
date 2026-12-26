/* unit_09AC87E8: 0x09AC87E8-0x09AC8818, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC87E8_game_task.
 */
#include "unk_objects.h"

/* func_09AC87E8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;

extern "C" {
extern void func_09AC8818_game_task(UnkObj_A *, unsigned short, unsigned short);
void func_09AC87E8_game_task(Unk09AC46B0 *self, unsigned short arg1, unsigned short arg2);
}

void func_09AC87E8_game_task(Unk09AC46B0 *self, unsigned short arg1, unsigned short arg2) {
    self->unk769 = 0;
    func_09AC8818_game_task(self, arg1, arg2);
    self->unk4B7 = 1;
}
