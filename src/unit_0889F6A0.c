/* unit_0889F6A0: 0x0889F6A0-0x0889F744 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between func_0889F5D8 (still in assembly) and
 * unit_0889F744.
 */

#include "unk_msg.h"
#include "unk_snddrv.h"

extern void func_088A4184(void);
extern Unk09A0E3CC *func_088A4248(s32);
extern Unk09A0C838 D_09A0C838[32];

s32 func_0889F6A0(void) {
    Unk09A0C838 t;
    s32 i;
    Unk09A0C838 *p;

    clear((char *) &t, sizeof(Unk09A0C838));
    func_088A4184();
    for (i = 0, p = D_09A0C838; i < 32; i++, p++) {
        *p = t;
        p->unk0 = 0;
        p->unk10 = func_088A4248(i);
    }
    return 0;
}
