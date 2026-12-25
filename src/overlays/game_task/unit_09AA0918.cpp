/* unit_09AA0918: 0x09AA0918-0x09AA09B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA0918_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
void func_09AA0918_game_task(UnkObj_A *arg0);
}

void func_09AA0918_game_task(UnkObj_A *arg0)
{
    switch (arg0->unk1D5) {
    case 0:
        arg0->unk1D5 = arg0->unk1D5 + 1;
        arg0->unk3F4 = 0;
        func_088D5C74(arg0, 0x29, 2, 0);
        func_09A6F4C0_game_task(arg0, 0x8000, 0, 0);
        return;
    case 1:
        break;
    }
    if (!(arg0->unk80.unk10[0].unk2C & 1)) {
        func_09A677F8_game_task(arg0, 0, 8, 0);
    }
}
