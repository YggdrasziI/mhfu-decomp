/* unit_088571F8: 0x088571F8-0x08857294 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;

extern int memcmp(void *, void *, int);

void func_088571F8(Unk089CC438 *arg0, s8 *arg1) {
    u8 temp_a3;
    Unk089CC438_696F4 *temp_s0;

    if ((arg0->unk4A0.unk69254.unk238 == 2) && (*arg1 != 0)) {
        temp_s0 = &arg0->unk4A0.unk69254;
        temp_a3 = temp_s0->unk23B;
        if (((s8) temp_a3 != -1) && (memcmp((char *)&arg0->unk4A0.unk69254.unk8[temp_a3 & 0xFF].unk60, arg1 + 0x60, 0x10) == 0)) {
            temp_s0->unk23B = 0xFFU;
        }
    }
}
