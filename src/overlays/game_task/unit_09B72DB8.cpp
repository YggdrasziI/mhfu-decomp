/* unit_09B72DB8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B72DB8_game_task.
 * Releases the object at +0x12C.
 */
#include "unk_nodes.h"
#include "unk_lists.h"

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09B66CF8_game_task(Unk09C18FD0 *, Unk09C18FD0_50A0 *);

void Unk089BD3A0::func_09B72DB8_game_task() {
    Unk089BD3A0_F0_3C *t = &this->unkF0.unk3C;

    if (t->unk0 != 0) {
        func_09B66CF8_game_task(D_09C18FD0_game_task, t->unk0);
        t->unk0 = 0;
    }
}

}
