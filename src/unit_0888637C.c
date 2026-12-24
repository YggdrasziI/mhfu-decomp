/* unit_0888637C: 0x0888637C-0x088863BC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_sound.h"

typedef int s32;

extern Unk08A62D94 *D_08A62D94;
extern void func_08886568(Unk08A62D94 *);
extern void func_088865D0(Unk08A62D94 *);

Unk08A62D94 *func_0888637C(Unk08A62D94 *arg0) {
    D_08A62D94 = arg0;
    arg0->unk0[0].unk0 = 0;
    arg0->unk0[1].unk0 = 0;
    func_08886568(arg0);
    func_088865D0(arg0);
    return arg0;
}
