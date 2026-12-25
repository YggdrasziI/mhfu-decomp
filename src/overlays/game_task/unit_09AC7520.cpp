/* unit_09AC7520: 0x09AC7520-0x09AC75A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC7520_game_task.
 */
#include "unk_objects.h"

/* func_09AC7520_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

void Unk09AC46B0::func_09AC7520_game_task() {
    if (this->unk468 != 0) {
        (this->unk468)--;
    }
    if (this->unk2BA != 0) {
        (this->unk2BA)--;
    }
    if (this->unk35E != 0) {
        (this->unk35E)--;
    }
    if (this->unk6DB != 0 && this->unk3D0 != 0xFF && this->unk3D0 != 0) {
        if (this->unk3D2 != 0) {
            (this->unk3D2)--;
        } else {
            this->unk3D0 = 0;
        }
    }
}
