/* unit_08850C9C: 0x08850C9C-0x08850D04 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"

typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;

u8 func_08850C9C(Unk089CC438 *arg0, s32 arg1) {
    Unk089CC438_4A0 *temp_v1;

    temp_v1 = &arg0->unk4A0;
    if (arg0->unk4A0.unk4020[0] == arg1) {
        return 1;
    }
    if (temp_v1->unk4020[1] == arg1) {
        return 1;
    }
    if (temp_v1->unk4020[2] == arg1) {
        return 1;
    }
    if (temp_v1->unk4020[3] == arg1) {
        return 1;
    }
    if (temp_v1->unk4020[4] == arg1) {
        return 1;
    }
    return *(u16 *)((char *)temp_v1 + 0x402A) == arg1;
}
