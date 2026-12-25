/* unit_09A7E9A0: 0x09A7E9A0-0x09A7EA60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7E9A0_game_task.
 */
#include "unk_objects.h"

extern "C" {

typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern void func_09A75930_game_task(Unk089BB330 *, s32, s32, s32);
extern u8 func_09A85200_game_task(Unk09A652A0 *, void *, s32, u8);

void func_09A7E9A0_game_task(Unk089BB330 *arg0, void *arg1, u8 arg2)
{
    switch (arg0->unk120C) {
    case 0:
        func_09A75930_game_task((Unk089BB330 *)(char *)arg0, 0x3F7, 4, 0);
        func_09A85200_game_task(arg0, arg1, (s32)(1536.0f * arg0->unk11D0), arg2);
        arg0->unk120C = 1;
        break;
    case 1:
    default:
        func_09A85200_game_task(arg0, arg1, (s32)(1536.0f * arg0->unk11D0), arg2);
        break;
    }
}

}
