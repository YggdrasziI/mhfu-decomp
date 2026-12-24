/* unit_09B5AA38: 0x09B5AA38-0x09B5AA80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5AA38_game_task.
 */
#include "unk_objects.h"

/* func_09B5AA38_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef short s16;
typedef unsigned char u8;

extern void func_09B5A9D0_game_task(UnkObj_A *self);

void func_09B5AA38_game_task(char *self) {
    *(s16 *)(self + 0x35E) = 10;
    *(s16 *)(self + 0x2BA) = 10;
    *(u8 *)(self + 0x4B4) = 5;
    switch (*(u8 *)(self + 0x299)) {
    case 0:
        func_09B5A9D0_game_task((UnkObj_A *)self);
        break;
    }
}
