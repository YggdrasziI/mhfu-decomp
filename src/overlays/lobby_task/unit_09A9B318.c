/* unit_09A9B318: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9B318_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09CFB798 *D_09CFB798_game_sub;
extern Unk09B22D70_DAE0 *D_09B0FF98_lobby_task;
extern void func_09A639E0_lobby_task(Unk09B22D70_DAE0 *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09C19080(Unk09CFB798 *, u16);
extern void func_09A95FB8_lobby_task(Unk09B22D70 *, s32);

void func_09A9B318_lobby_task(Unk09B22D70 *p) {
    if (func_09C19080(D_09CFB798_game_sub, 1) == 1 && func_0884FB38(D_089CC438, 0x1C) == 0) {
        func_09A95FB8_lobby_task(p, 0x1E);
    } else if (func_0884FB38(D_089CC438, 0x1C) == 1) {
        func_09A639E0_lobby_task(D_09B0FF98_lobby_task);
        p->unk0 = 0x23;
    }
}
