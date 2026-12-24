/* unit_09A6D1B8: 0x09A6D1B8-0x09A6D318, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6D1B8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern u8 func_088DA324(UnkObj_A *, UnkObj_A *);
extern u16 func_09A99FD0_game_task(UnkObj_A *);

u8 func_09A6D1B8_game_task(char *arg0) {
    if (func_088D6A1C((UnkObj_A *)arg0, 0xAF) || func_088D6A1C((UnkObj_A *)arg0, 0xB0) ||
        func_088D6A54((UnkObj_A *)arg0, 0x29)) {
        if ((u8)func_08865CB8((UnkObj_A *)arg0, 0, 0x4A) == 1 || (u8)func_08865CB8((UnkObj_A *)arg0, 0, 0x60) == 1) {
            return 1;
        }
    }
    if (func_088D6A54((UnkObj_A *)arg0, 0x27) == 1 || func_088D6A54((UnkObj_A *)arg0, 0x28) == 1) {
        if ((u8)func_088DA324((UnkObj_A *)arg0, (UnkObj_A *)arg0) == 1) {
            return 1;
        }
    }
    if (func_088D6A54((UnkObj_A *)arg0, 0x1B) == 1 || func_088D6A54((UnkObj_A *)arg0, 0x1C) == 1) {
        if (func_09A99FD0_game_task((UnkObj_A *)arg0) != 0xFFFF) {
            return 1;
        }
    }
    return 0;
}
