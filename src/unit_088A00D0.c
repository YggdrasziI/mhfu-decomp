/* unit_088A00D0: 0x088A00D0-0x088A014C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_snddrv.h"

#pragma optimize_for_size off

typedef int s32;

extern Unk09A0C838 *func_0889F4BC(void);
extern Unk09A0C838 *func_0889F4F0(void);
extern s32 func_0889F5D8(Unk09A0C838 *);

s32 func_088A00D0(void) {
    Unk09A0C838 *p;
    Unk09A0C838 *q;

    p = func_0889F4BC();
    while (p != 0) {
        if (p->unk0 == 7) {
            p->unk0 = 0;
            q = p;
            p = func_0889F4F0();
            func_0889F5D8(q);
        } else {
            p = func_0889F4F0();
        }
    }
    return 0;
}
