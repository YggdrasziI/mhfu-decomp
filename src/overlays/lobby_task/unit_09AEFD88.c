/* unit_09AEFD88: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEFD88_lobby_task.
 */

/* Counts the wait down; 1 when it ends. */

#include "unk_game.h"
#include "unk_lobby_parts.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;


/* One line of the list: price, state (0 can be taken, 1 locked, 2 empty), record. */


u8 func_09AEFD88_lobby_task(Unk09B22D70_D80C *m) {
    return --m->unkC == 0;
}
