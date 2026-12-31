/* unit_09A936D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A936D0_lobby_task.
 */
#include "unk_village.h"

/* Rank of the place from the highest progress flag set. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09CFB798 *D_09CFB798_game_sub;
extern u8 func_09C19580(Unk09CFB798 *, u16);

s32 func_09A936D0_lobby_task(void) {
    if ((u8)func_09C19580(D_09CFB798_game_sub, 0x7A) == 1) {
        return 4;
    }
    if ((u8)func_09C19580(D_09CFB798_game_sub, 0x78) == 1) {
        return 3;
    }
    if ((u8)func_09C19580(D_09CFB798_game_sub, 0x67) == 1 || (u8)func_09C19580(D_09CFB798_game_sub, 0x26) == 1) {
        return 2;
    }
    if ((u8)func_09C19580(D_09CFB798_game_sub, 0x14) == 1 || (u8)func_09C19580(D_09CFB798_game_sub, 0x24) == 1) {
        return 1;
    }
    return 0;
}
