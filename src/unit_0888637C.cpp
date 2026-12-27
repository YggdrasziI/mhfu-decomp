/* unit_0888637C: 0x0888637C-0x088863BC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#pragma exceptions off /* also for the base class of the header */
#include "unk_sound.h"

extern "C" {
extern void func_08886568(Unk08A62D94 *);
extern void func_088865D0(Unk08A62D94 *);
}

Unk08A62D94::Unk08A62D94() {
    unk0[0].unk0 = 0;
    unk0[1].unk0 = 0;
    func_08886568(this);
    func_088865D0(this);
}
