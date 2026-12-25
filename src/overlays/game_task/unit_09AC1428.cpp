/* unit_09AC1428: 0x09AC1428-0x09AC1478, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC1428_game_task.
 */
#include "unk_objects.h"

/* func_09AC1428_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern void func_09ACF598_game_task(UnkObj_A *self, s32 arg);
u8 *func_09AC1428_game_task(Unk09AC46B0 *self, u8 *p);
}

u8 *func_09AC1428_game_task(Unk09AC46B0 *self, u8 *p) {
    if (*p != 0) {
        return p + 1;
    }
    func_09ACF598_game_task(self, self->unk4A8 / 2);
    return p + 1;
}
