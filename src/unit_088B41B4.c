/* unit_088B41B4: 0x088B41B4-0x088B41E0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

void func_088B41B4(Unk088B48A4_0 *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unkC - 1;
    arg0->unkC = temp_v1;
    if (temp_v1 < 0) {
        arg0->unk21 = (u8) (arg0->unk21 + 1);
        arg0->unk22 = 0;
        arg0->unk23 = 0;
    }
}
