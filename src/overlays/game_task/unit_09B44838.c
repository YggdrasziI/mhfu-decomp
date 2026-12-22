/* unit_09B44838: 0x09B44838-0x09B448C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B44838_game_task.
 */
#include "unk_objects.h"

/* func_09B44838_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

s32 func_09B44838_game_task(UnkObj_A *self) {
    u8 kind;

    switch (self->unk579) {
    case 0:
        kind = self->unk1E8;
        if (kind == 0x33 || kind == 0x54) {
            if (self->unk280 == 0) {
                return 1;
            }
            return 0;
        }
        if ((kind == 0x35 || kind == 0x59) && (s32)((*(s32 *)((char *)self + 0x638) & 0x20) != 0) != 0 && self->unk280 == 0) {
            return 1;
        }
        break;
    }
    return 0;
}
