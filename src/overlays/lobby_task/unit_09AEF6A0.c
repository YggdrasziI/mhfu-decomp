/* unit_09AEF6A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEF6A0_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_game.h"
#include "unk_objects.h"

/* Starts the conversation that fits the speaker's type (+0x480). */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;


/* One line of the list: price, state (0 can be taken, 1 locked, 2 empty), record. */
extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09CFB798 *D_09CFB798_game_sub;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09C19080(Unk09CFB798 *, u16);
extern void func_09A9F840_lobby_task(Unk09B22D70 *, s32, s32);

void func_09AEF6A0_lobby_task(Unk09B22D70_D80C *m, UnkObj_A *npc) {
    switch (npc->unk480) {
    case 5:
        if (func_0884FB38(D_089CC438, 7) == 1) {
            if (func_09C19080(D_09CFB798_game_sub, 6) == 1) {
                func_09A9F840_lobby_task(D_09B22D70_lobby_task, 3, 0);
            } else {
                func_09A9F840_lobby_task(D_09B22D70_lobby_task, 1, 0);
            }
        } else {
            func_09A9F840_lobby_task(D_09B22D70_lobby_task, 0x19, 0);
        }
        break;
    case 7:
        func_09A9F840_lobby_task(D_09B22D70_lobby_task, 2, 0);
        break;
    }
}
