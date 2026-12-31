/* unit_09A699D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A699D0_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09CFB898 *D_09CFB898_game_sub;
extern u16 func_0884FB6C(Unk089CC438 *);
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A7BE60_lobby_task(Unk09B22D70 *, s32, s32);
extern u8 func_09C1B888(Unk09CFB898 *);

s32 func_09A699D0_lobby_task(Unk09B22D70_DA88 *p) {
    u16 keys = func_0884FB6C(D_089CC438);

    if (keys & 0x4000) {
        p->unkB = 0;
        if ((u8)func_09C1B888(D_09CFB898_game_sub) == 1) {
            p->unkB |= 3;
        }
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
        return 0;
    }
    if (keys & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        return 3;
    }
    p->unk8 = func_09A7BE60_lobby_task(D_09B22D70_lobby_task, p->unk8, p->unk4);
    return 2;
}
