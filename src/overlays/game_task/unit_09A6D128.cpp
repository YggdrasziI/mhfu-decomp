/* unit_09A6D128: 0x09A6D128-0x09A6D180, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6D128_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
u8 func_09A6D128_game_task(Unk09A652A0 *o);
}

u8 func_09A6D128_game_task(Unk09A652A0 *o) {
    if (func_08865CB8(o, 2, 0x16) != 0 || func_08865CB8(o, 2, 0x18) != 0) {
        return 1;
    }
    return 0;
}
