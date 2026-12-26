/* unit_09ADCA40: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADCA40_lobby_task.
 */
/* Runs the current step of the object (member pointer at +0x24). */
#include "unk_box.h"

#pragma exceptions off

extern "C" {

unsigned char Unk09B22D70_A888::func_09ADCA40_lobby_task() {
    return (this->*this->unk24)();
}

}
