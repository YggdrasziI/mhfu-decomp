/* unit_09B44A38: 0x09B44A38-0x09B44A70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B44A38_game_task.
 */
#include "unk_objects.h"

/* func_09B44A38_game_task: returns 1 when the byte at +0x1E8 is 0x59 and
 * bit 0x20 of the word at +0x638 is set, else 0. Names and structures are
 * hypotheses read from the code.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

u8 func_09B44A38_game_task(Unk09AC46B0 *o) {
    if (o->unk1E8 == 0x59) {
        switch ((s32)((o->unk638 & 0x20) != 0)) {
        case 0:
            break;
        default:
            return 1;
        }
    }
    return 0;
}
