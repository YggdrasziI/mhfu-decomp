/* unit_09ADD200: 0x09ADD200-0x09ADD278, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADD200_game_task.
 */
#include "unk_objects.h"

/* func_09ADD200_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09ADD010_game_task(Unk09AC46B0 *p);
extern void func_09ADD0B0_game_task(Unk09AC46B0 *p);
extern void func_09ADD158_game_task(Unk09AC46B0 *p);

void func_09ADD200_game_task(Unk09AC46B0 *p) {
    p->unk460 = p->unk298;
    p->unk461 = p->unk299;
    switch (p->unk299) {
    case 0:
        func_09ADD010_game_task(p);
        break;
    case 1:
        func_09ADD0B0_game_task(p);
        break;
    case 2:
        func_09ADD158_game_task(p);
        break;
    }
}
