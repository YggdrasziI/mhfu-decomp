/* unit_09AEF670: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEF670_lobby_task.
 */

/* Chooses the shop kind from the speaker's type (+0x480): 7 gives 1, 5 gives 0. */

#include "unk_game.h"
#include "unk_lobby_parts.h"
#include "unk_classes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;


/* One line of the list: price, state (0 can be taken, 1 locked, 2 empty), record. */


void func_09AEF670_lobby_task(Unk09B22D70_D80C *m, u8 *npc) {
    switch (((Unk089BB034 *)npc)->unk480) {
    case 5:
        m->unk3 = 0;
        break;
    case 7:
        m->unk3 = 1;
        break;
    }
}
