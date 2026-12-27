/* unit_088A1500: 0x088A1500-0x088A1554 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_snddrv.h"

typedef int s32;

extern void func_088A4504(s32 *);

s32 func_088A1500(Unk09A0B5D0_8c *arg0) {
    s32 sp14[7];

    sp14[0] = arg0->unk0;
    sp14[1] = arg0->unk4;
    sp14[2] = arg0->unk8;
    sp14[3] = arg0->unkC;
    sp14[4] = arg0->unkC;
    sp14[5] = arg0->unk10;
    sp14[6] = arg0->unk14;
    func_088A4504(sp14);
    return 0;
}
