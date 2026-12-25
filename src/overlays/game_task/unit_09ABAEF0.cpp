/* unit_09ABAEF0: 0x09ABAEF0-0x09ABAF40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABAEF0_game_task.
 */
#include "unk_objects.h"

/* func_09ABAEF0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern void func_09AC9AC8_game_task(char *self, u8 arg1);
extern void func_09AC8A78_game_task(UnkObj_A *self);
void func_09ABAEF0_game_task(Unk09AC46B0 *self);
}

void func_09ABAEF0_game_task(Unk09AC46B0 *self) {
    if (self->unk6DB != 0 && self->unk6DE == 0) {
        func_09AC9AC8_game_task((char *)self, 2);
    }
    self->unk638 |= 0x10;
    func_09AC8A78_game_task(self);
}
