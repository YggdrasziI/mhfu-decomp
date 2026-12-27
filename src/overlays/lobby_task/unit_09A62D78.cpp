/* unit_09A62D78: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62D78_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_main.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;
struct C { void func_09A62EF8_lobby_task(); };
typedef void (C::*PMF)();

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);

void func_09A62D78_lobby_task(Unk09B22D70_12C74 *arg0, u8 arg1) {
    PMF pm;

    if (arg1 == 3 && ((D_08A631A0->unkF7A57C & 1) != 0) == 1) {
        *(u8 *)((char *)arg0 + 0x1) = 4;
    } else {
        *(u8 *)((char *)arg0 + 0x1) = arg1;
    }
    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 9);
    *(s32 *)D_09B22D70_lobby_task = 0x37;
    D_09B22D70_lobby_task->unk8 = 1;
    pm = &C::func_09A62EF8_lobby_task;
    if (pm) {
        *(PMF *)((char *)arg0 + 0x4) = pm;
    }
}

}
