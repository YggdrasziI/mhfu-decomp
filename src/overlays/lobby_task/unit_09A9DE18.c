/* unit_09A9DE18: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9DE18_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

extern Unk09CFB798 *D_09CFB798_game_sub;
extern u8 func_09C19580(Unk09CFB798 *, u16);
extern Unk09B22D70_12C64 *D_09B239D0_lobby_task;
extern void func_09A941D8_lobby_task(Unk09B22D70_12C64 *);

void func_09A9DE18_lobby_task(s32 *a0) {
    if (func_09C19580(D_09CFB798_game_sub, 0x5F) == 1) {
        func_09A941D8_lobby_task(D_09B239D0_lobby_task);
        a0[0] = 0x39;
    }
}
