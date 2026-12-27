/* unit_0889F47C: 0x0889F47C-0x0889F4BC (ULES01213)
 *
 * Bounds (hypothesis): one function (steps a global list cursor) between unrelated code.
 */

#include "unk_snddrv.h"

extern Unk09A0C638 *D_09A0C5D0;

Unk09A0C838 *func_0889F47C(void) {
    Unk09A0C638 *n = D_09A0C5D0;

    if (n == 0) {
        return 0;
    }
    n = n->unkC;
    D_09A0C5D0 = n;
    if (n->unkC == 0) {
        D_09A0C5D0 = 0;
        return 0;
    }
    return n->unk4;
}
