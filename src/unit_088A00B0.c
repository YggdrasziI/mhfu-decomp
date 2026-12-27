/* unit_088A00B0: 0x088A00B0-0x088A00D0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_snddrv.h"

typedef int s32;

extern void func_088A4344(Unk09A0E3CC *);

s32 func_088A00B0(Unk09A0C838 *arg0) {
    func_088A4344(arg0->unk10);
    return 0;
}
