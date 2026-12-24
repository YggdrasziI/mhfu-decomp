/* unit_09B0FF60: 0x09B0FF60-0x09B10010, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0FF60_game_task.
 */
#include "unk_objects.h"

/* func_09B0FF60_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

void func_09B10010_game_task(char *p);
void func_09B10018_game_task(char *p);
void func_09B100B0_game_task(UnkObj_A *p);
void func_09B10130_game_task(char *p);
void func_09B10320_game_task(char *p);

void func_09B0FF60_game_task(char *p) {
    *(u8 *)(p + 0x460) = *(u8 *)(p + 0x298);
    *(u8 *)(p + 0x461) = *(u8 *)(p + 0x299);
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09B10010_game_task(p);
        break;
    case 1:
        func_09B10018_game_task(p);
        break;
    case 2:
        func_09B100B0_game_task((UnkObj_A *)p);
        break;
    case 3:
        func_09B10130_game_task(p);
        break;
    case 4:
        func_09B10320_game_task(p);
        break;
    }
}
