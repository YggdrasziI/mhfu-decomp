/* unit_0889F4F0: 0x0889F4F0-0x0889F544 (ULES01213)
 *
 * Next step of the list walk started by func_0889F4BC.
 */

#include "unk_snddrv.h"

typedef int s32;

extern Unk09A0C5D8 D_09A0C5D8;
extern Unk09A0C638 *D_09A0C5D4;

Unk09A0C838 *func_0889F4F0(void) {
    Unk09A0C638 *temp_v1;

    if (D_09A0C5D8.unk4 == 0) {
        return 0;
    }
    if (D_09A0C5D4 == 0) {
        return 0;
    }
    temp_v1 = D_09A0C5D4->unkC;
    D_09A0C5D4 = temp_v1;
    if (temp_v1->unkC == 0) {
        D_09A0C5D4 = 0;
        return 0;
    }
    return temp_v1->unk4;
}
