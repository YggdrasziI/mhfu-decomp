/* unit_09AF4BB0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF4BB0_lobby_task.
 */
#include "unk_lists.h"
#pragma exceptions off

extern "C" {

extern void func_09AF4C08_lobby_task(Unk089BB0C4 *);
extern void func_09AF50B0_lobby_task(Unk089BB0C4 *);

void Unk089BB0C4::func_09AF4BB0_lobby_task() {
    switch (this->unk24) {
    case 0:
    case 1:
        func_09AF4C08_lobby_task(this);
        break;
    case 2:
        func_09AF50B0_lobby_task(this);
        break;
    }
}

}
