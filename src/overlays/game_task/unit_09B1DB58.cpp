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
}

void Unk089BCB48::vfunc_48() {
    Unk089BCB48_790 *p = &this->unk790;
    u8 kind;

    this->Unk09AC46B0::vfunc_48();
    kind = this->unk1E8;
    if (kind == 0x43 || kind == 0x57) {
        if (this->unk57C[2].unk6 >= 2 && p->unk6B < 2) {
            this->unk550 = 0x708;
        }
    }
}
