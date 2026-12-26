/* unit_088DB068: 0x088DB068-0x088DB0A0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */
#include "unk_player.h"

extern "C" void func_088DB068(Unk09A4F0C4 *arg0) {
    if (arg0->unk0) {
        (arg0->*arg0->unk0)();
    }
}
