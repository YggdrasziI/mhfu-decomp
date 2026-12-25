/* unit_09A802C0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A802C0_lobby_task.
 */
#include "unk_shop.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern void *D_09B06FD0_lobby_task[];

u16 *func_09A802C0_lobby_task(Unk09B23698 *arg0) {
    u8 i = D_089CC438->unk4A0.unk401D;

    if (i > 4) {
        i = 1;
    }
    return D_09B06FD0_lobby_task[i];
}
