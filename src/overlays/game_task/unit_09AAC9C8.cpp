/* unit_09AAC9C8: 0x09AAC9C8-0x09AACA18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAC9C8_game_task.
 */
#include "unk_objects.h"

/* func_09AAC9C8_game_task (game_task.ovl, ULES01213) */
typedef short s16;

extern "C" {
void func_09AACC58_game_task(Unk09A652A0 *);
void func_09AACE80_game_task(Unk09A652A0 *, s16);
void func_09AAC7A0_game_task(Unk09A652A0 *);

void func_09AAC9C8_game_task(Unk09A652A0 *self) {
    func_09AACC58_game_task(self);
    self->vfunc_80(0x96, 0);
    func_09AACE80_game_task(self, 0x96);
    func_09AAC7A0_game_task(self);
}
}
