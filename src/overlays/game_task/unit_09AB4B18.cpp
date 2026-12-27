/* unit_09AB4B18: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB4B18_game_task.
 */
#pragma exceptions off /* also for the base class of the header */
#include "unk_monsters.h"
#pragma optimize_for_size off

inline Unk09C121B0::Unk09C121B0() {
    void (Unk09C121B0::*pm)() = &Unk09C121B0::func_09AB1328_game_task;
    if (pm) {
        unk1214 = pm;
    }
    for (int i = 0; i < 20; i++) {
        unk1220[i] = 0;
    }
    unk1270 = 0;
    for (int i = 0; i < 32; i++) {
        unk88[i] = 0;
    }
    for (int i = 0; i < 32; i++) {
        unk108[i] = 0;
    }
    for (int i = 0; i < 32; i++) {
        unk188[i] = 0;
    }
    unk1274 = 0;
}

/* the object, then its pointer */
Unk09C121B0 D_09C10F20_game_task __attribute__((aligned(16)));
Unk09C121B0 *D_09C121B0_game_task;

Unk09C121B0::~Unk09C121B0() {
}
