/* unit_09A639C0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A639C0_lobby_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;

void func_09A639C0_lobby_task(char *arg0) {
    *(u16 *)(arg0 + 2) = D_089CC438->unk6AF0E;
}
