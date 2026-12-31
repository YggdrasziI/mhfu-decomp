/* unit_09A9D388: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9D388_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09CFB798 *D_09CFB798_game_sub;
extern u8 func_09C19580(Unk09CFB798 *, u16);
extern Unk089CC438 *D_089CC438;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09A95FB8_lobby_task(s32 *, s32);
extern Unk09B23820 *D_09B23820_lobby_task;
extern void func_09A86290_lobby_task(Unk09B23820 *);
extern void func_09A87260_lobby_task(Unk09B23820 *, u8);

void func_09A9D388_lobby_task(s32 *a0) {
    if (func_09C19580(D_09CFB798_game_sub, 0x24) == 0) {
        func_09A95FB8_lobby_task(a0, 0);
        return;
    }
    if (func_0884FB38(D_089CC438, 0xB) == 0) {
        func_09A95FB8_lobby_task(a0, 0x1B);
        return;
    }
    func_09A86290_lobby_task(D_09B23820_lobby_task);
    func_09A87260_lobby_task(D_09B23820_lobby_task, 3);
    a0[0] = 2;
}
