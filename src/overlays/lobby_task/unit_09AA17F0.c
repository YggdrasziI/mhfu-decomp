/* unit_09AA17F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA17F0_lobby_task.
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
extern u16 *D_09B078A8_lobby_task[];

extern u8 func_09C19080(Unk09CFB798 *, u16);

/* Table word of the progress rank 0-3. */
u16 *func_09AA17F0_lobby_task(Unk09B23698 *arg0) {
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
    return D_09B078A8_lobby_task[r];
}
