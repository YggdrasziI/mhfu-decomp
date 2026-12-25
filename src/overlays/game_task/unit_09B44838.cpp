/* unit_09B44838: 0x09B44838-0x09B448C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B44838_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B44838_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

s32 Unk089BCC44::func_09B44838_game_task() {
    u8 kind;

    switch (this->unk579) {
    case 0:
        kind = this->unk1E8;
        if (kind == 0x33 || kind == 0x54) {
            if (this->unk280 == 0) {
                return 1;
            }
            return 0;
        }
        if ((kind == 0x35 || kind == 0x59) && (s32)((this->unk638 & 0x20) != 0) != 0 && this->unk280 == 0) {
            return 1;
        }
        break;
    }
    return 0;
}
