#include "unk_lobby.h"
/* unit_09A62EF8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62EF8_lobby_task.
 */

typedef unsigned char u8;

void Unk09B22D70_12C74::func_09A62EF8_lobby_task() {
    void (Unk09B22D70_12C74::*pm)();

    unk0 = 0;
    pm = &Unk09B22D70_12C74::func_09A62F68_lobby_task;
    if (pm) {
        unk4 = pm;
    }
}
