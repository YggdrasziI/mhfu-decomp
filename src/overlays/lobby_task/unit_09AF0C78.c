/* unit_09AF0C78: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF0C78_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_game.h"

/* 1 when the player has enough money. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;


/* One line of the list: price, state (0 can be taken, 1 locked, 2 empty), record. */
extern Unk089CC438 *D_089CC438;

u8 func_09AF0C78_lobby_task(Unk09B22D70_D80C *m, u32 price) {
    return D_089CC438->unk4A0.unk69250 >= price;
}
