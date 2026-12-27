/* unit_09AF03B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF03B8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"
#include "unk_game.h"

/* Yes / no choice (+0x8, 0 is yes): 0 yes, 3 no, 2 while choosing. */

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

s32 func_09AF03B8_lobby_task(Unk09B22D70_D80C *m) {
    u16 pad = func_0884FB6C(D_089CC438);

    if (pad & 0x4000) {
        if (m->unk8 == 0) {
            return 0;
        }
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    }
    if (pad & 0x2000) {
        if (m->unk8 != 1) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
            m->unk8 = 1;
        } else {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
            return 3;
        }
    } else if (pad & 0x80) {
        if (m->unk8 != 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            m->unk8 = 0;
        }
    } else if (pad & 0x20) {
        if (m->unk8 != 1) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 1);
            m->unk8 = 1;
        }
    }
    return 2;
}
