/* unit_09AD8780: 0x09AD8780-0x09AD87E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8780_game_task.
 */
#include "unk_objects.h"

/* func_09AD8780_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern void func_09AB9070_game_task(Unk09AC46B0 *self, char *p);
extern void func_09AD6150_game_task(UnkObj_A *self);
extern void func_09ACF570_game_task(UnkObj_A *a0, s32 a1);
void func_09AD8780_game_task(Unk09AC46B0 *self, s32 arg);
}

void func_09AD8780_game_task(Unk09AC46B0 *self, s32 arg) {
    if (self->unk6DB != 0) {
        self->unk506 = 7;
        self->unk508 = self->unk54C;
        self->unk504 = self->unk54D;
        func_09AB9070_game_task(self, (char *)&self->unk5D0);
    }
    func_09AD6150_game_task(self);
    func_09ACF570_game_task(self, arg);
}
