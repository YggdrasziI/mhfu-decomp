/* unit_09AA1880: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA1880_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09CFB798 *D_09CFB798_game_sub;
extern u16 *D_09B078C0_lobby_task[];
extern u16 *D_09B078D8_lobby_task[];

extern u8 func_09C19080(Unk09CFB798 *, u16);

/* Table word of the progress rank 0-3, one table for each value (zero or not) of the player's +0x4E0. */
u16 *func_09AA1880_lobby_task(Unk09B23698 *arg0) {
    char **obj = (char **)arg0;
    s32 r;

    if (func_09C19080(D_09CFB798_game_sub, 6) == 1) {
        r = 3;
    } else if (func_09C19080(D_09CFB798_game_sub, 4) == 1) {
        r = 2;
    } else if (func_09C19080(D_09CFB798_game_sub, 2) == 1) {
        r = 1;
    } else {
        r = 0;
    }
    if (*(u8 *)(*obj + 0x4E0) == 0) {
        return D_09B078C0_lobby_task[r];
    }
    return D_09B078D8_lobby_task[r];
}
