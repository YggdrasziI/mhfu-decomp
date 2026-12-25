/* unit_09B58688: 0x09B58688-0x09B586E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B58688_game_task.
 */
#include "unk_objects.h"

/* func_09B58688_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;

void func_09B585E8_game_task(Unk09AC46B0 *p);
void func_09B585F0_game_task(Unk09AC46B0 *p);

void func_09B58688_game_task(Unk09AC46B0 *p) {
    ((u8 *)p)[0x460] = ((u8 *)p)[0x298];
    ((u8 *)p)[0x461] = ((u8 *)p)[0x299];
    switch (((u8 *)p)[0x299]) {
    case 0:
        func_09B585E8_game_task(p);
        break;
    case 1:
        func_09B585F0_game_task(p);
        break;
    }
}
