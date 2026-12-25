/* unit_09B1DB58: 0x09B1DB58-0x09B1DBD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1DB58_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B1DB58_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

extern "C" {
extern void func_09AD0548_game_task(Unk09AC46B0 *self);
void func_09B1DB58_game_task(Unk089BCB48 *self);
}

void func_09B1DB58_game_task(Unk089BCB48 *self) {
    Unk089BCB48_790 *p = &self->unk790;
    u8 kind;

    func_09AD0548_game_task(self);
    kind = self->unk1E8;
    if (kind == 0x43 || kind == 0x57) {
        if (self->unk57C[2].unk6 >= 2 && p->unk6B < 2) {
            self->unk550 = 0x708;
        }
    }
}
