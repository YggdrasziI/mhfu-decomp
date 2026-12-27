/* unit_09AEFCB8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEFCB8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"
#include "unk_game.h"

/* First list of the menu: 0 confirm, 3 cancel, 2 moves the cursor. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;


/* One line of the list: price, state (0 can be taken, 1 locked, 2 empty), record. */
extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A7BE60_lobby_task(Unk09B22D70 *, s32, s32);
extern u8 func_09AF1668_lobby_task(Unk09B22D70_D80C *);

s32 func_09AEFCB8_lobby_task(Unk09B22D70_D80C *m) {
    u16 pad = func_0884FB6C(D_089CC438);

    if (pad & 0x4000) {
        if (m->unk5 == 1) {
            if (func_09AF1668_lobby_task(m) == 0) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
                return 2;
            }
        }
        m->unkC = 6;
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
        return 0;
    }
    if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    }
    m->unk5 = func_09A7BE60_lobby_task(D_09B22D70_lobby_task, m->unk5, m->unk4);
    return 2;
}
