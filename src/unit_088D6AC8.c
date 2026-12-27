/* unit_088D6AC8: 0x088D6AC8-0x088D6B00 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

u8 func_088D6AC8(Unk09A652A0 *arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (arg0->unk634[i] == (u8)arg1) {
            return arg0->unk676[i];
        }
    }
    return 0;
}
