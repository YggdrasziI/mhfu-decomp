/* unit_0889F07C: 0x0889F07C-0x0889F0D8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_snddrv.h"

typedef int s32;

extern s32 D_09A0B5BC;
extern s32 D_09A0B5C0;
extern s32 D_09A0B5C4;
extern s32 D_09A0B5C8;
extern Unk09A0B5D0 *D_09A0B5CC;
extern Unk09A0B5D0 D_09A0B5D0[64];
extern int memset(void *, s32, s32);

void func_0889F07C(void) {
    memset(D_09A0B5D0, 0, sizeof(D_09A0B5D0));
    D_09A0B5BC = 0;
    D_09A0B5C0 = 0;
    D_09A0B5C4 = 0;
    D_09A0B5C8 = 0x40;
    D_09A0B5CC = D_09A0B5D0;
}
