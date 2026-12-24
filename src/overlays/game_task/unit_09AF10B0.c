/* unit_09AF10B0: 0x09AF10B0-0x09AF10E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF10B0_game_task.
 */
#include "unk_objects.h"

/* func_09AF10B0_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

extern void func_09AF07B0_game_task(UnkObj_A *p);

void func_09AF10B0_game_task(char *p) {
    switch (*(u8 *)(p + 0x299)) {
    case 0x10:
        func_09AF07B0_game_task((UnkObj_A *)p);
        break;
    }
}
