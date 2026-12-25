/* unit_0884D754: 0x0884D754-0x0884D790 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

void func_0884D754(Unk089CC01C *arg0, s16 arg1, s8 arg2, s32 arg3) {
    arg0->unk24 = arg1;
    arg0->unk26 = 0;
    arg0->unk28 = arg2;
    if (arg3 == 1) {
        arg0->unk1C = 2;
        arg0->unk29 = 0xFF;
    } else {
        arg0->unk1C = 1;
        arg0->unk29 = 0;
    }
    arg0->unk2A = (u8) arg0->unk2F;
}
