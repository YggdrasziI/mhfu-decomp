/* unit_09AF90E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF90E0_lobby_task.
 * Destructor shape: vtable pointers of the class chain, and a module flag cleared.
 */
#include "unk_effects.h"

#pragma exceptions off

typedef unsigned char u8;

extern "C" {
extern u8 D_09B23B28_lobby_task;
}

/* func_09AF90E0_lobby_task */
Unk089BB18C::~Unk089BB18C() {
    if (D_09B23B28_lobby_task == 1) {
        D_09B23B28_lobby_task = 0;
    }
}
