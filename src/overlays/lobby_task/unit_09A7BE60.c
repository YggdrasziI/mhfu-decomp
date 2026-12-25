/* unit_09A7BE60: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7BE60_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern s32 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);

/* Moves a menu cursor with the pad (0x10: up, 0x40: down), wrapping at count. */
s32 func_09A7BE60_lobby_task(Unk09B22D70 *arg0, s32 cursor, s32 count) {
    u16 pad = func_0884FB6C(D_089CC438);

    if (pad & 0x10) {
        if (count > 1) {
            func_09A7BA50_lobby_task(arg0, 1);
        }
        if (cursor == 0) {
            cursor = count - 1;
        } else {
            cursor--;
        }
    } else if (pad & 0x40) {
        if (count > 1) {
            func_09A7BA50_lobby_task(arg0, 1);
        }
        cursor++;
        if (cursor >= count) {
            cursor = 0;
        }
    }
    return cursor;
}
