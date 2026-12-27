/* unit_09A94E20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A94E20_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"
#include "unk_game.h"

/* Gives item 0x330 once. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern u8 func_09A9F888_lobby_task(Unk09B22D70 *, u16, s32);

void func_09A94E20_lobby_task(Unk09B22D70_12C5C *arg0) {
    if (func_09A9F888_lobby_task(D_09B22D70_lobby_task, 0x330, 1) == 1) {
        D_089CC438->unk4A0.unk69D98.unk128.unk3 = 1;
    }
}
