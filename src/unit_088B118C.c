/* unit_088B118C: 0x088B118C-0x088B11EC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern s8 D_09A1FDE0;
extern Unk09A2851C D_09A2851C;
extern void func_088B7078(Unk088B48A4_0 *, s32, u16);

void func_088B118C(Unk088B48A4_0 *arg0) {
    s32 temp_v1;

    if (D_09A2851C.unk359 != 0) {
        arg0->unk21 = 2;
        arg0->unk22 = 0;
        arg0->unk26 = 0x8072;
        return;
    }
    temp_v1 = arg0->unkC - 1;
    arg0->unkC = temp_v1;
    if (temp_v1 < 0) {
        D_09A1FDE0 = 1;
        func_088B7078(arg0, 0, 0);
    }
}
