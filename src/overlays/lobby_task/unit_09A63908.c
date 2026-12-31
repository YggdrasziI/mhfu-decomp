/* unit_09A63908: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A63908_lobby_task.
 */
#include "unk_village.h"
#include "unk_game.h"
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk09CFB798 *D_09CFB798_game_sub;
extern Unk09CFB898 *D_09CFB898_game_sub;

extern u8 func_0885057C(Unk089CC438 *);
extern u8 func_09C19580(Unk09CFB798 *, u16);
extern u8 func_09C1B868(Unk09CFB898 *);

s32 func_09A63908_lobby_task(Unk09B22D70_12C74 *arg0, u8 arg1) {
    switch (arg1) {
    case 0:
        return 1;
    case 1:
        return (u8)func_09C19580(D_09CFB798_game_sub, 5) != 0;
    case 2:
        return (u8)func_09C1B868(D_09CFB898_game_sub) != 0;
    case 3:
    case 4:
        return (u8)func_09C19580(D_09CFB798_game_sub, 7) != 0;
    case 5:
        return (u8)func_0885057C(D_089CC438) == 1;
    }
    return 0;
}
