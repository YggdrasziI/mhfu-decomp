/* unit_08841520: 0x08841520-0x088415D0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"

typedef unsigned char u8;
typedef int s32;

void func_08841520(Unk089CBBEC *arg0) {
    u8 temp_a1;
    u8 temp_v1;
    char *temp_a2;

    if (!(arg0->unk1194 & 0x10) && (temp_a2 = ((char *)arg0->unk530), (*(u8 *)(temp_a2 + 0x1E8) == 8))) {
        if (*(u8 *)(temp_a2 + 0x1103) == 0) {
            arg0->unk11A4 = (u8) *(u8 *)(temp_a2 + 0x1102);
            arg0->unk11A5 = 0U;
            arg0->unk11A6 = 0U;
            arg0->unk11A7 = 0U;
            arg0->unk11A8 = 0U;
            arg0->unk11A9 = 0U;
            arg0->unk11AA = 0U;
        } else {
            temp_a1 = *(u8 *)(temp_a2 + 0x1102);
            if (arg0->unk11A4 != temp_a1) {
                arg0->unk11A4 = temp_a1;
                arg0->unk11A5 = 7U;
                arg0->unk11AA = (u8) arg0->unk11A9;
                arg0->unk11A9 = (u8) arg0->unk11A8;
                arg0->unk11A8 = (u8) arg0->unk11A7;
                arg0->unk11A7 = (u8) arg0->unk11A6;
                arg0->unk11A6 = (u8) *(u8 *)(temp_a2 + 0x1103);
            }
            temp_v1 = arg0->unk11A5;
            if ((s32) temp_v1 > 0) {
                arg0->unk11A5 = (u8) (temp_v1 - 1);
            }
        }
    }
}
