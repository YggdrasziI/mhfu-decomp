/* unit_09B1C7F8: 0x09B1C7F8-0x09B1C898, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1C7F8_game_task.
 */
#include "unk_objects.h"

/* func_09B1C7F8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09B1C478_game_task(UnkObj_A *o);
extern void func_09B1C5B0_game_task(char *o);
extern void func_09B1C768_game_task(char *o);
extern void func_09B1C7B0_game_task(char *o);
extern void func_09B1B730_game_task(UnkObj_A *o);

void func_09B1C7F8_game_task(char *o) {
    switch (*(u8 *)(o + 0x299)) {
    case 0:
        func_09B1C478_game_task((UnkObj_A *)o);
        break;
    case 1:
        func_09B1C5B0_game_task(o);
        break;
    case 2:
        func_09B1C768_game_task(o);
        break;
    case 3:
        func_09B1C7B0_game_task(o);
        break;
    case 0x10:
        func_09B1B730_game_task((UnkObj_A *)o);
        break;
    }
}
