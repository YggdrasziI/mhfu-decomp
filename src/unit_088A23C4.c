/* unit_088A23C4: 0x088A23C4-0x088A2404 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_atrac3.h"

typedef int s32;

extern void func_088A1798(Unk09A0D260 *);

void func_088A23C4(Unk09A0D260 *arg0) {
    if (arg0->unk54 == 6) {
        func_088A1798(arg0);
        arg0->unk54 = 0;
        arg0->unk58 = 0;
        arg0->unk5C = 0;
    }
}
