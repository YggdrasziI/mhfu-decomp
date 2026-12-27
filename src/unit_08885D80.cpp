/* unit_08885D80: 0x08885D80-0x08885DB0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#pragma exceptions off /* also for the base class of the header */
#include "unk_sound.h"

extern "C" {
extern void func_08885E00(Unk08A62D90 *);
}

Unk08A62D90::Unk08A62D90() {
    func_08885E00(this);
}
