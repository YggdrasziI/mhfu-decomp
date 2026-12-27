/* unit_09ADC948: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADC948_lobby_task.
 * Same code as func_0884B234 (src/unit_0884B234.c) with other symbols.
 */
#pragma exceptions off /* also for the base class of the header */
#include "unk_shop.h"
#pragma optimize_for_size off

inline Unk09B23A98::Unk09B23A98() {
    int i;
    for (i = 0; i < 20; i++) {
        unkC[i] = 0;
    }
    unk5C = 0;
    void (Unk09B23A98::*pm)() = &Unk09B23A98::func_09ADB250_lobby_task;
    if (pm) {
        unk0 = pm;
    }
}

/* the object, then its pointer */
Unk09B23A98 D_09B23A30_lobby_task;
Unk09B23A98 *D_09B23A98_lobby_task;

Unk09B23A98::~Unk09B23A98() {
}
