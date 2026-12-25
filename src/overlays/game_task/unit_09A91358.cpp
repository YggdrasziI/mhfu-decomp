/* unit_09A91358: 0x09A91358-0x09A91428, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A91358_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09C6B460(Unk09A652A0 *, s32);
void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
void func_09A677F8_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_09A91358_game_task(Unk09A652A0 *obj);
}

void func_09A91358_game_task(Unk09A652A0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 += 1;
        obj->unk614 |= 0x2000;
        func_09A6F4C0_game_task(obj, 0, 0, 0);
        obj->unk410 &= ~8;
        func_088D5C74(obj, 0x197, 4, 0);
        obj->unk3F4 = 0;
        if (obj->unk1138 != 0) {
            obj->unk1138 = 0;
            func_09C6B460(obj, 4);
        }
        break;
    case 1:
    default:
        if (!(obj->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(obj, 0, 4, 0);
        }
        break;
    }
}
