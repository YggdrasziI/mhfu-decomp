/* unit_09B103B8: 0x09B103B8-0x09B10420, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B103B8_game_task.
 */
#include "unk_objects.h"

/* func_09B103B8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09B10420_game_task(Unk09AC46B0 *);
extern void func_09B104F0_game_task(Unk09AC46B0 *);
extern void func_09B10598_game_task(Unk09AC46B0 *);

void func_09B103B8_game_task(Unk09AC46B0 *arg0) {
    switch (*((u8 *)&arg0->unk299)) {
    case 0:
        func_09B10420_game_task(arg0);
        break;
    case 1:
        func_09B104F0_game_task(arg0);
        break;
    case 2:
        func_09B10598_game_task(arg0);
        break;
    }
}
