/* unit_09A9D490: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9D490_lobby_task.
 */
#include "unk_shop.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09A95FB8_lobby_task(s32 *, s32);
extern Unk09B23820 *D_09B23820_lobby_task;
extern void func_09A86290_lobby_task(Unk09B23820 *);
extern void func_09A87260_lobby_task(Unk09B23820 *, u8);

void func_09A9D490_lobby_task(s32 *a0) {
    if (func_0884FB38(D_089CC438, 0xC) == 0) {
        func_09A95FB8_lobby_task(a0, 0x1D);
        return;
    }
    func_09A86290_lobby_task(D_09B23820_lobby_task);
    func_09A87260_lobby_task(D_09B23820_lobby_task, 5);
    a0[0] = 2;
}
