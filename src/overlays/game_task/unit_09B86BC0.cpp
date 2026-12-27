/* unit_09B86BC0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B86BC0_game_task.
 * Same code as func_09B88C30_game_task (src/overlays/game_task/unit_09B88C30.cpp) with other symbols.
 */
#include "unk_lists.h"
#include "unk_monsters.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

void Unk089BD594::vfunc_24() {
    Unk09AC46B0 *e;

    e = get_entry(D_09C121B0_game_task, this->unk15);
    if (e->unk324[0] != this->unkC2 || this->unk14 == 0) {
        this->unk14 = 0;
        PMF pm = &Unk09C18FD0_502C::vfunc_28;

        if (pm) {
            this->unk78 = pm;
        }
    }
}

}
