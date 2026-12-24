/* unit_09ADD200: 0x09ADD200-0x09ADD278, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADD200_game_task.
 */
#include "unk_objects.h"

/* func_09ADD200_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09ADD010_game_task(UnkObj_A *p);
extern void func_09ADD0B0_game_task(UnkObj_A *p);
extern void func_09ADD158_game_task(UnkObj_A *p);

void func_09ADD200_game_task(char *p) {
    *(u8 *)(p + 0x460) = *(u8 *)(p + 0x298);
    *(u8 *)(p + 0x461) = *(u8 *)(p + 0x299);
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09ADD010_game_task((UnkObj_A *)p);
        break;
    case 1:
        func_09ADD0B0_game_task((UnkObj_A *)p);
        break;
    case 2:
        func_09ADD158_game_task((UnkObj_A *)p);
        break;
    }
}
