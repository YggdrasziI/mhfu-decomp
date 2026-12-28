/* unit_088B3234: 0x088B3234-0x088B32A0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09A2851C D_09A2851C;
extern void func_088B7A50(s32);

void func_088B3234(Unk088B48A4_0 *arg0) {
    s32 temp_v1;

    if (D_09A2851C.unk35B != 0) {
        arg0->unk21 = (u8) (arg0->unk21 + 1);
        arg0->unk22 = 0;
        return;
    }
    temp_v1 = arg0->unkC - 1;
    arg0->unkC = temp_v1;
    if (temp_v1 < 0) {
        arg0->unk21 = 2U;
        arg0->unk22 = 0;
        func_088B7A50(6);
        arg0->unk26 = 0x8034;
    }
}
