/* unit_0887DD88: 0x0887DD88-0x0887DDD0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_result.h"

typedef short s16;
typedef int s32;

extern s32 func_0887E9AC(Unk08A62CB4 *, s32, s32);

void func_0887DD88(Unk08A62CB4 *arg0) {
    arg0->unkA4 = 0;
    arg0->unkA6 = 0;
    arg0->unkAA = 0xE10;
    arg0->unkA8 = 0xA;
    arg0->unk10.unk4 = func_0887E9AC(arg0, arg0->unk120, 0);
}
