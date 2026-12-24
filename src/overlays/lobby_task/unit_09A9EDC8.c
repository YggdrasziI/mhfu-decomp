/* unit_09A9EDC8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9EDC8_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;

extern void func_0884FAC4(char *, s32);

void func_09A9EDC8_lobby_task(Unk09B22D70 *p, s32 a1, s32 a2) {
    if (a2 == 0) {
        func_0884FAC4((char *)D_089CC438, a1);
    }
}
