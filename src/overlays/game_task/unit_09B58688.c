/* unit_09B58688: 0x09B58688-0x09B586E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B58688_game_task.
 */
#include "unk_objects.h"

/* func_09B58688_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

void func_09B585E8_game_task(Unk09AC46B0 *p);
void func_09B585F0_game_task(Unk09AC46B0 *p);

void func_09B58688_game_task(Unk09AC46B0 *p) {
    p->unk460 = p->unk298;
    p->unk461 = p->unk299;
    switch (p->unk299) {
    case 0:
        func_09B585E8_game_task(p);
        break;
    case 1:
        func_09B585F0_game_task(p);
        break;
    }
}
