/* unit_0889F07C: 0x0889F07C-0x0889F0D8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_snddrv.h"

typedef int s32;

extern Unk09A0B5BC D_09A0B5BC;
extern Unk09A0B5D0 D_09A0B5D0[64];
extern int memset(void *, s32, s32);

void func_0889F07C(void) {
    memset(D_09A0B5D0, 0, sizeof(D_09A0B5D0));
    D_09A0B5BC.unk0 = 0;
    D_09A0B5BC.unk4 = 0;
    D_09A0B5BC.unk8 = 0;
    D_09A0B5BC.unkC = 0x40;
    D_09A0B5BC.unk10 = D_09A0B5D0;
}
