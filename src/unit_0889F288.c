/* unit_0889F288: 0x0889F288-0x0889F42C (ULES01213)
 *
 * Bounds (hypothesis): one function between unrelated code.
 */

#include "unk_snddrv.h"

typedef short s16;
typedef int s32;

extern Unk09A0C5D8 D_09A0C5D8;
extern Unk09A0C5D8 D_09A0C5E8;
extern Unk09A0C638 D_09A0C5F8;
extern Unk09A0C638 D_09A0C608;
extern Unk09A0C638 D_09A0C618;
extern Unk09A0C638 D_09A0C628;
extern Unk09A0C838 *func_0889F744(unsigned int i);

extern Unk09A0C638 D_09A0C638[];


s32 func_0889F288(void) {
    s32 i;
    Unk09A0C638 *p;

    i = 0;
    p = D_09A0C638;
    for (; i < 32; i++, p++) {
        p->unk0 = i;
        p->unk8 = (i == 0) ? &D_09A0C618 : &D_09A0C638[i - 1];
        p->unkC = (i == 31) ? &D_09A0C628 : &D_09A0C638[i + 1];
        p->unk4 = func_0889F744(i);
    }
    D_09A0C618.unk0 = -1;
    D_09A0C618.unk8 = 0;
    D_09A0C618.unkC = D_09A0C638;
    D_09A0C618.unk4 = 0;
    D_09A0C628.unk0 = -1;
    D_09A0C628.unk8 = &D_09A0C638[31];
    D_09A0C628.unkC = 0;
    D_09A0C628.unk4 = 0;
    D_09A0C5F8.unk0 = -1;
    D_09A0C5F8.unk8 = 0;
    D_09A0C5F8.unkC = &D_09A0C608;
    D_09A0C5F8.unk4 = 0;
    D_09A0C608.unk0 = -1;
    D_09A0C608.unk8 = &D_09A0C5F8;
    D_09A0C608.unkC = 0;
    D_09A0C608.unk4 = 0;
    D_09A0C5E8.unk0 = 0;
    D_09A0C5E8.unk4 = 32;
    D_09A0C5E8.unk8 = &D_09A0C618;
    D_09A0C5E8.unkC = &D_09A0C628;
    D_09A0C5D8.unk0 = 1;
    D_09A0C5D8.unk4 = 0;
    D_09A0C5D8.unk8 = &D_09A0C5F8;
    D_09A0C5D8.unkC = &D_09A0C608;
    return 0;
}
