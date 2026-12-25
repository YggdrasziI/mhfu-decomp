/* unit_09A9F7E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9F7E8_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;

u8 func_09A9F7E8_lobby_task(Unk09B22D70 *arg0) {
    Unk089CC438 *g = D_089CC438;
    u16 a = g->unk4A0.unk672B8.unk30 / 100;
    u16 b = a / 25u;
    u16 c = g->unk4A0.unk69230 / 25u;

    return c < b;
}
