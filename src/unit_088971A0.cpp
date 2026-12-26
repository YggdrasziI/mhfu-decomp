/* unit_088971A0: 0x088971A0-0x088971F0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */
#include "unk_task.h"

extern "C" bool func_088971F0(Unk089BAB98 *);

void Unk089BAB98::vfunc_0C() {
    if (func_088971F0(this) == true) {
        if (this->unk4) {
            (this->*unk4)();
        }
    }
}
