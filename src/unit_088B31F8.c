/* unit_088B31F8: 0x088B31F8-0x088B3234 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;
typedef int s32;

extern Unk09A2851C D_09A2851C;

void func_088B31F8(Unk088B48A4_0 *arg0) {
    if (D_09A2851C.unk35A != 0) {
        arg0->unk21 = (u8) (arg0->unk21 + 1);
        arg0->unk22 = 0U;
        return;
    }
    arg0->unk22 = (u8) (arg0->unk22 + 1);
    arg0->unkC = 0x96;
}
