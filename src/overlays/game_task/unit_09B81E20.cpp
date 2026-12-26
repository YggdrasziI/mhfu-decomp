/* unit_09B81E20: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B81E20_game_task.
 */
#include "unk_lists.h"

extern "C" {

extern void func_09B81258_game_task(Unk09C18FD0_502C *);

void Unk089BD46C::func_09B81E20_game_task() {
    if (this->unkD == 0x13 || this->unkD == 0x24) {
        this->vfunc_24();
    } else {
        if (this->unkD == 1 || this->unkD == 4 || this->unkD == 0x12 || this->unkD == 0x18 || this->unkD == 0x2A || this->unkD == 0x2D) {
            func_09B81258_game_task(this);
        }
        this->vfunc_28();
    }
}

}
