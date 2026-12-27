/* unit_088B4528: 0x088B4528-0x088B455C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;

void func_088B4528(Unk088B48A4_0 *arg0) {
    u8 temp_a1;

    temp_a1 = arg0->unk23;
    if (temp_a1 == 1) {
        arg0->unk21 = 1;
        arg0->unk22 = 0;
    } else {
        if (temp_a1 == 2) {
            arg0->unk21 = 2;
            arg0->unk22 = 0;
        }
    }
}
