/* unit_09AF73F8: 0x09AF73F8-0x09AF7498, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF73F8_game_task.
 */
#include "unk_objects.h"

/* func_09AF73F8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;

void func_09AF6CF8_game_task(UnkObj_A *self);
void func_09AF6DC0_game_task(char *self);
void func_09AF7088_game_task(UnkObj_A *self);
void func_09AF7150_game_task(UnkObj_A *self);
void func_09AF7310_game_task(char *self);

void func_09AF73F8_game_task(char *self) {
    switch (*(u8 *)(self + 0x299)) {
    case 0:
        func_09AF6CF8_game_task((UnkObj_A *)self);
        break;
    case 1:
        func_09AF6DC0_game_task(self);
        break;
    case 2:
        func_09AF7088_game_task((UnkObj_A *)self);
        break;
    case 3:
        func_09AF7150_game_task((UnkObj_A *)self);
        break;
    case 4:
        func_09AF7310_game_task(self);
        break;
    }
}
