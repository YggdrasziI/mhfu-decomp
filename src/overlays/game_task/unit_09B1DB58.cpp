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
}

void Unk089BCB48::func_09B1DB58_game_task() {
    Unk089BCB48_790 *p = &this->unk790;
    u8 kind;

    func_09AD0548_game_task(this);
    kind = this->unk1E8;
    if (kind == 0x43 || kind == 0x57) {
        if (this->unk57C[2].unk6 >= 2 && p->unk6B < 2) {
            this->unk550 = 0x708;
        }
    }
}
