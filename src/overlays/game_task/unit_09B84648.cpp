/* unit_09B84648: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B84648_game_task.
 */
#include "unk_lists.h"

typedef int s32;

extern "C" {

void Unk089BD4B0::vfunc_38() {
    switch (this->unk8B) {
    case 1:
        this->vfunc_48((UnkObj_A *)this->unk10);
        break;
    case 2:
        this->vfunc_50((UnkObj_A *)this->unk10);
        break;
    }
    this->func_09B672F8_game_task();
}

}
