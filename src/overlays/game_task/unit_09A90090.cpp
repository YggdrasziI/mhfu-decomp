/* unit_09A90090: 0x09A90090-0x09A90138, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A90090_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09C9A5F0(u8, Unk09A652A0 *);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
void func_09A90090_game_task(Unk09A652A0 *obj);
}

void func_09A90090_game_task(Unk09A652A0 *obj)
{
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 = obj->unk1D5 + 1;
        func_09A6F4C0_game_task(obj, 0, 0, 1);
        obj->unk410 &= ~8;
        func_088D5C74(obj, 0x197, 6, 0);
        func_09C9A5F0(0, obj);
        return;
    case 1:
    default:
        if (!(obj->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(obj, 0, 4, 0);
        }
        break;
    }
}
