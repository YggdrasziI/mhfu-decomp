/* unit_088971F0: 0x088971F0-0x08897290 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_task.h"
#pragma exceptions off

typedef unsigned char u8;
typedef int s32;

extern "C" u8 func_088971F0(Unk089BAB98 *arg0) {
    u8 ret = 0;

    switch (arg0->unk11 & ~0x80) {
    case 1:
        arg0->unk11 = 1;
        break;
    case 4:
        if (!(arg0->unk11 & 0x80)) {
            if (arg0->unk12-- <= 0) {
                arg0->unk12 = 0;
                arg0->unk11 = 3;
                ret = 1;
            }
        }
        break;
    case 2:
        arg0->unk11 = arg0->unk11 & 0x80;
        arg0->unk11 |= 3;
    case 3:
        if (!(arg0->unk11 & 0x80)) {
            ret = 1;
        }
        break;
    case 0:
        break;
    }
    return ret;
}
