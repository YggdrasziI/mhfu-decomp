/* unit_0889F444: 0x0889F444-0x0889F47C (ULES01213) */

#include "unk_snddrv.h"

typedef int s32;

extern s32 D_09A0C5EC;
extern Unk09A0C5D8 D_09A0C5E8;
extern Unk09A0C638 *D_09A0C5D0;

Unk09A0C838 *func_0889F444(void) {
    Unk09A0C5D8 *p;

    p = &D_09A0C5E8;
    if (D_09A0C5EC == 0) {
        return 0;
    }
    D_09A0C5D0 = p->unk8->unkC;
    return D_09A0C5D0->unk4;
}
