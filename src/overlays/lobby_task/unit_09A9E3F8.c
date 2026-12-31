/* unit_09A9E3F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9E3F8_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk09CFB798 *D_09CFB798_game_sub;
extern Unk09B23820 *D_09B23820_lobby_task;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09C19580(Unk09CFB798 *, u16);
extern void func_09A86290_lobby_task(Unk09B23820 *);
extern void func_09A87260_lobby_task(Unk09B23820 *, u8);
extern void func_09A95FB8_lobby_task(Unk09B22D70 *, s32);

void func_09A9E3F8_lobby_task(Unk09B22D70 *p) {
    if ((u8)func_09C19580(D_09CFB798_game_sub, 0x2B) == 0) {
        func_09A95FB8_lobby_task(p, 0);
        return;
    }
    if (func_0884FB38(D_089CC438, 0x5C) == 0) {
        func_09A95FB8_lobby_task(p, 0x1C);
        return;
    }
    func_09A86290_lobby_task(D_09B23820_lobby_task);
    func_09A87260_lobby_task(D_09B23820_lobby_task, 4);
    p->unk0 = 2;
}
