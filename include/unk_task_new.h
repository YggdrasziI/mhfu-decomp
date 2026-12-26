#ifndef MHFU_UNK_TASK_NEW_H
#define MHFU_UNK_TASK_NEW_H

/* For the units that create a task, apart from unk_task.h: the constant of this constructor is written in every object that sees it
 * (once by each of these units in BOOT.BIN, never in the overlays). C++ only. */
#include "unk_task.h"

inline Unk089BAB98::Unk089BAB98() {
    void (Unk089BAB98::*pm)() = &Unk089BAB98::vfunc_10;

    if (pm) {
        unk4 = pm;
    }
}

inline Unk089CC01C::Unk089CC01C() {
}

#endif
