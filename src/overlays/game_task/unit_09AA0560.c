/* unit_09AA0560: 0x09AA0560-0x09AA0600, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA0560_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
void func_09A677F8_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3);

void func_09AA0560_game_task(UnkObj_A *obj) {
    obj->unk2BA = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 += 1;
        obj->unk1D6 = 0;
        *(s32 *)((char *)obj + 0x3F4) = 0;
        func_088D5C74(obj, 0x12, 4, 0);
        func_09A6F4C0_game_task(obj, 0, 0, 0);
        break;
    case 1:
    default:
        if (!(obj->unkBC & 1)) {
            func_09A677F8_game_task(obj, 0, 6, 0);
        }
        break;
    }
}
