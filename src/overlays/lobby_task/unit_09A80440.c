/* unit_09A80440: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A80440_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"

/* Returns the text of the highest progress flag already set. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk09CFB798 *D_09CFB798_game_sub;
extern char *D_09B07020_lobby_task[];

extern u8 func_09C19080(Unk09CFB798 *, u16);
extern u8 func_09C19580(Unk09CFB798 *, u16);

char *func_09A80440_lobby_task(Unk09B23698 *arg0) {
    s32 idx;

    if ((u8)func_09C19080(D_09CFB798_game_sub, 0xE) == 1) {
        idx = 7;
    } else if ((u8)func_09C19080(D_09CFB798_game_sub, 0xB) == 1) {
        idx = 6;
    } else if ((u8)func_09C19080(D_09CFB798_game_sub, 0xA) == 1) {
        idx = 5;
    } else if ((u8)func_09C19080(D_09CFB798_game_sub, 7) == 1) {
        idx = 4;
    } else if ((u8)func_09C19580(D_09CFB798_game_sub, 0x14) == 1) {
        idx = 3;
    } else if ((u8)func_09C19080(D_09CFB798_game_sub, 5) == 1) {
        idx = 2;
    } else if ((u8)func_09C19080(D_09CFB798_game_sub, 2) == 1) {
        idx = 1;
    } else {
        idx = 0;
    }
    return D_09B07020_lobby_task[idx];
}
