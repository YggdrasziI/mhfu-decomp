/* unit_09AA9BA8: 0x09AA9BA8-0x09AA9CB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA9BA8_game_task.
 */
#include "unk_objects.h"

/* func_09AA9BA8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern void func_09A6A1D0_game_task(UnkObj_A *, s16);

void func_09AA9BA8_game_task(UnkObj_A *p) {
    if (func_088D6A1C(p, 0xA8) == 1) {
        if (func_088D6A54(p, 0x27) == 1) {
            func_09A6A1D0_game_task(p, -4);
        } else {
            func_09A6A1D0_game_task(p, -8);
        }
    } else if (func_088D6A1C(p, 0xA9) == 1) {
        if (func_088D6A54(p, 0x27) == 1) {
            func_09A6A1D0_game_task(p, -9);
        } else {
            func_09A6A1D0_game_task(p, -18);
        }
    } else {
        if (func_088D6A54(p, 0x27) == 1) {
            func_09A6A1D0_game_task(p, -8);
        } else {
            func_09A6A1D0_game_task(p, -15);
        }
    }
}
