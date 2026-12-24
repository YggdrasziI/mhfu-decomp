/* unit_088268E0: 0x088268E0-0x0882693C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

s32 func_088268E0(Unk089CBBEC *arg0, u16 *arg1) {
    u16 n;

    if (((u8 *)arg0)[0x52F] != 0) {
        return 0;
    }
    if (arg0->unk119E <= 0) {
        n = arg0->unk119C + 1;
        arg0->unk119C = n;
        *arg1 = n;
        arg0->unk119E = 4;
        return 1;
    }
    if (*arg1 == arg0->unk119C) {
        arg0->unk119E = 4;
        return 1;
    }
    return 0;
}
