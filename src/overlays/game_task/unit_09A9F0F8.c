/* unit_09A9F0F8: 0x09A9F0F8-0x09A9F1A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9F0F8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09AA9810_game_task(UnkObj_A *, s32);
void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
void func_09A677F8_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3);

void func_09A9F0F8_game_task(UnkObj_A *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 += 1;
        func_09A6F4C0_game_task(obj, 0, 0, 0);
        func_088D5C74(obj, 0x24, 6, 0);
        func_09AA9810_game_task(obj, 1);
        break;
    case 1:
    default:
        if (!(obj->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(obj, 0, 6, 0);
        } else {
            func_09AA9810_game_task(obj, 1);
        }
        break;
    }
}
