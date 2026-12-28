/* unit_09A62D78: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62D78_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_main.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);

void Unk09B22D70_12C74::func_09A62D78_lobby_task(u8 arg1) {
    void (Unk09B22D70_12C74::*pm)();

    if (arg1 == 3 && ((D_08A631A0->unkF7A57C & 1) != 0) == 1) {
        unk1 = 4;
    } else {
        unk1 = arg1;
    }
    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 9);
    D_09B22D70_lobby_task->unk0 = 0x37;
    D_09B22D70_lobby_task->unk8 = 1;
    pm = &Unk09B22D70_12C74::func_09A62EF8_lobby_task;
    if (pm) {
        unk4 = pm;
    }
}

}
