/* unit_09B5DD30: 0x09B5DD30-0x09B5DED8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5DD30_game_task.
 * Owns the jump table jtbl_09C0FA68_game_task (22 words).
 */
#include "unk_objects.h"

/* func_09B5DD30_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern void func_09B5D6F8_game_task(char *self);
extern void func_09B5D700_game_task(UnkObj_A *self);
extern void func_09B5D768_game_task(char *self);
extern void func_09B5D770_game_task(UnkObj_A *self);
extern void func_09B5D7F0_game_task(UnkObj_A *self, s32 arg);
extern void func_09B5D888_game_task(char *self);
extern void func_09B5D890_game_task(UnkObj_A *self, s32 arg);
extern void func_09B5D900_game_task(UnkObj_A *self);
extern void func_09B5D970_game_task(char *self, unsigned short arg);
extern void func_09B5DBD0_game_task(char *self, s32 arg);
extern void func_09B5DC98_game_task(UnkObj_A *self);

void func_09B5DD30_game_task(char *self) {
    *(u8 *)(self + 0x460) = *(u8 *)(self + 0x298);
    *(u8 *)(self + 0x461) = *(u8 *)(self + 0x299);
    switch (*(u8 *)(self + 0x299)) {
    case 0:
        func_09B5D6F8_game_task(self);
        break;
    case 1:
        func_09B5D700_game_task((UnkObj_A *)self);
        break;
    case 2:
        func_09B5D768_game_task(self);
        break;
    case 3:
        func_09B5D770_game_task((UnkObj_A *)self);
        break;
    case 4:
        func_09B5D7F0_game_task((UnkObj_A *)self, 1);
        break;
    case 5:
        func_09B5D888_game_task(self);
        break;
    case 6:
        func_09B5D890_game_task((UnkObj_A *)self, 1);
        break;
    case 7:
        func_09B5D7F0_game_task((UnkObj_A *)self, 2);
        break;
    case 8:
        func_09B5D7F0_game_task((UnkObj_A *)self, 4);
        break;
    case 9:
        func_09B5D900_game_task((UnkObj_A *)self);
        break;
    case 10:
        func_09B5D890_game_task((UnkObj_A *)self, 0);
        break;
    case 11:
        func_09B5D970_game_task(self, 0);
        break;
    case 12:
        func_09B5DBD0_game_task(self, 0);
        break;
    case 13:
        func_09B5DC98_game_task((UnkObj_A *)self);
        break;
    case 14:
        func_09B5D970_game_task(self, 1);
        break;
    case 15:
        func_09B5DBD0_game_task(self, 1);
        break;
    case 16:
        func_09B5DC98_game_task((UnkObj_A *)self);
        break;
    case 17:
        func_09B5DC98_game_task((UnkObj_A *)self);
        break;
    case 18:
        func_09B5D970_game_task(self, 2);
        break;
    case 19:
        func_09B5DBD0_game_task(self, 2);
        break;
    case 20:
        func_09B5D890_game_task((UnkObj_A *)self, 0);
        break;
    case 21:
        func_09B5D890_game_task((UnkObj_A *)self, 0);
        break;
    }
}
