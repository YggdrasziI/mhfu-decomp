/* unit_0889F4BC: 0x0889F4BC-0x0889F4F0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_snddrv.h"

typedef int s32;

extern Unk09A0C638 *D_09A0C5D4;
extern s32 D_09A0C5DC;
extern Unk09A0C638 *D_09A0C5E0;

Unk09A0C838 *func_0889F4BC(void) {
    Unk09A0C638 *temp_v1;

    if (D_09A0C5DC == 0) {
        return 0;
    }
    temp_v1 = D_09A0C5E0->unkC;
    D_09A0C5D4 = temp_v1;
    return temp_v1->unk4;
}
