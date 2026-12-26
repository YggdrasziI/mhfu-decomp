/* unit_09A8B8F8: 0x09A8B8F8-0x09A8B998, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8B8F8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;

extern s32 func_09A8B888_game_task(UnkObj_A *);

s32 func_09A8B8F8_game_task(UnkObj_A *p) {
    switch (p->unk324[0]) {
    case 0x3EC:
    case 0x579:
    case 0x57D:
    case 0x580:
    case 0x57C:
        return 1;
    case 0x3E9:
        if (p->unk80.unk10[0].unk2E != 1) {
            break;
        }
        return 1;
    }
    if ((u8)func_09A8B888_game_task(p) == 1) {
        return 1;
    }
    return 0;
}
