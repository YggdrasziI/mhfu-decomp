/* unit_09AEF768: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEF768_lobby_task.
 */
#include "unk_game.h"
#include "unk_lobby_parts.h"
#include "unk_village.h"

/* Reads the number of records the player may hold. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;


/* One line of the list: price, state (0 can be taken, 1 locked, 2 empty), record. */
extern Unk09CFB898 *D_09CFB898_game_sub;
extern u8 func_09C1F2A0(Unk09CFB898 *);

void func_09AEF768_lobby_task(Unk09B22D70_D80C *m) {
    m->unkA = func_09C1F2A0(D_09CFB898_game_sub);
}
