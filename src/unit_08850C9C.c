/* unit_08850C9C: 0x08850C9C-0x08850D04 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"

typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;

u8 func_08850C9C(Unk089CC438 *arg0, s32 arg1) {
    char *temp_v1;

    temp_v1 = (char *)arg0 + 0x4A0;
    if (arg0->unk44C0 == arg1) {
        return 1;
    }
    if (*(u16 *)(temp_v1 + 0x4022) == arg1) {
        return 1;
    }
    if (*(u16 *)(temp_v1 + 0x4024) == arg1) {
        return 1;
    }
    if (*(u16 *)(temp_v1 + 0x4026) == arg1) {
        return 1;
    }
    if (*(u16 *)(temp_v1 + 0x4028) == arg1) {
        return 1;
    }
    return *(u16 *)(temp_v1 + 0x402A) == arg1;
}
