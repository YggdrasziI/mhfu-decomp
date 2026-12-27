/* unit_088803FC: 0x088803FC-0x08880498 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#pragma exceptions off /* also for the base class of the header */
#include "unk_sound.h"

extern "C" {
extern void func_08881824(Unk08A62D8C *);
extern void func_08883374(Unk08A62D8C *);
}

Unk08A62D8C::Unk08A62D8C() {
    func_08881824(this);
    func_08883374(this);
    unk5623D0 = 7;
    unk5623D4 = 7;
    unk308BC0 = -1;
    unk562420 = 0;
    unk562421 = 0;
}
