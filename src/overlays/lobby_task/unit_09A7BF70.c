/* unit_09A7BF70: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7BF70_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_main.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk08A631A0 *D_08A631A0;

void func_09A7BF70_lobby_task(Unk09B22D70 *o) {
    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0) {
        o->unk12D91 = 0;
    }
}
