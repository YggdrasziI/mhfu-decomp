/* unit_09A8B888: 0x09A8B888-0x09A8B8F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8B888_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
s32 func_09A8B888_game_task(UnkObj_A *p);
}

s32 func_09A8B888_game_task(UnkObj_A *p) {
    if (func_08865CB8(p, 0, 4) == 1 || func_08865CB8(p, 0, 0x17) == 1) {
        return 1;
    }
    return (u32)(p->unk324[0] - 0x58E) < 2;
}
