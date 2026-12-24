/* unit_09B58688: 0x09B58688-0x09B586E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B58688_game_task.
 */
#include "unk_objects.h"

/* func_09B58688_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;

void func_09B585E8_game_task(u8 *p);
void func_09B585F0_game_task(UnkObj_A *p);

void func_09B58688_game_task(u8 *p) {
    p[0x460] = p[0x298];
    p[0x461] = p[0x299];
    switch (p[0x299]) {
    case 0:
        func_09B585E8_game_task(p);
        break;
    case 1:
        func_09B585F0_game_task((UnkObj_A *)p);
        break;
    }
}
