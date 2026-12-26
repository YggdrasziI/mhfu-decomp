/* unit_09A64580: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64580_edit_task.
 */
#include "unk_task.h"
#include "unk_game.h"

typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

void Unk089BAA80::func_09A64580_edit_task(Unk089CC438_4C0 *arg1, Unk089CC438_4C0 *arg2, u16 *arg3, Unk089CC438_4A0 *arg4, u16 arg5) {
    if (arg2->unk2 == 0) {
        *arg3 = 0xFFFF;
    } else if (arg2->unk1 == arg4->unkA8[arg5].unk1 && arg2->unk2 == arg4->unkA8[arg5].unk2 &&
               arg2->unk4 == arg4->unkA8[arg5].unk4) {
        arg1->unk1 = arg4->unkA8[arg5].unk1;
        arg1->unk2 = arg4->unkA8[arg5].unk2;
        arg1->unk4 = arg4->unkA8[arg5].unk4;
        *arg3 = arg5;
    } else {
        *arg3 = 0xFFFF;
    }
}
