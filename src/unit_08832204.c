/* unit_08832204: 0x08832204-0x08832228 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ui.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

u16 func_08832204(Unk089CBBEC *arg0) {
    u8 s = arg0->unk52F;
    if (s == 0 || s == 6) return 0;
    return arg0->unk590;
}
