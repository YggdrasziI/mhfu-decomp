/* unit_09AF4BB0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF4BB0_lobby_task.
 */
#include "unk_lists.h"
#pragma exceptions off

extern "C" {


void Unk089BB0C4::vfunc_10(Unk09D19760_19BC0 *arg1) {
    switch (this->unk24) {
    case 0:
    case 1:
        this->func_09AF4C08_lobby_task();
        break;
    case 2:
        this->func_09AF50B0_lobby_task();
        break;
    }
}

}
