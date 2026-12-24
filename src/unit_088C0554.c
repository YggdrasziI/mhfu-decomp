/* unit_088C0554: 0x088C0554-0x088C0594 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088C0468 (NonMatching)
 * and unit_088C0594.
 *
 * Compares the two words at +0x980 with those at +0x16A0E0 of the image.
 */

#include "unk_save.h"

typedef int s32;

s32 func_088C0554(Unk09A44C60 *arg0) {
    s32 r;

    r = 0;
    if (arg0->unk980[0] == arg0->unk94C->unk16A0DC.unk4[0] &&
        arg0->unk980[1] == arg0->unk94C->unk16A0DC.unk4[1]) {
        r = 1;
    }
    return r;
}
