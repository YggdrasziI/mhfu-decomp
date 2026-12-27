/* unit_09B31D60: 0x09B31D60-0x09B31FB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B31D60_game_task.
 */
#include "unk_objects.h"

/* func_09B31D60_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

u8 func_09B31D60_game_task(Unk09AC46B0 *p) {
    if (p->unk613 == 1 || (p->unk298 == 0 && p->unk299 == 0x13) ||
        (p->unk298 == 0 && p->unk299 == 0x24) ||
        (p->unk298 == 0 && p->unk299 == 0x2C) ||
        (p->unk298 == 0 && p->unk299 == 0x2D) ||
        (p->unk298 == 4 && p->unk299 == 0x05) ||
        (p->unk298 == 4 && p->unk299 == 0x06) ||
        (p->unk298 == 4 && p->unk299 == 0x09) ||
        (p->unk298 == 4 && p->unk299 == 0x0A) ||
        (p->unk298 == 4 && p->unk299 == 0x0B) ||
        (p->unk298 == 4 && p->unk299 == 0x0E) ||
        (p->unk298 == 4 && p->unk299 == 0x0F) ||
        (p->unk298 == 4 && p->unk299 == 0x19) ||
        (p->unk298 == 4 && p->unk299 == 0x1A) ||
        (p->unk298 == 4 && p->unk299 == 0x1B) ||
        (p->unk298 == 4 && p->unk299 == 0x1C) ||
        (p->unk298 == 4 && p->unk299 == 0x1D) ||
        (p->unk298 == 4 && p->unk299 == 0x1E) ||
        (p->unk298 == 4 && p->unk299 == 0x1F) ||
        (p->unk298 == 4 && p->unk299 == 0x20) ||
        (p->unk298 == 4 && p->unk299 == 0x21)) {
        return 1;
    }
    return 0;
}
