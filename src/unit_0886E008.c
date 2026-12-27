/* unit_0886E008: 0x0886E008-0x0886E060 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef struct { char b[8]; } E8;

s16 func_0886E008(Unk08A62C7C *arg0, s32 arg1) {
    s32 var_a3;

    var_a3 = 0;
loop_1:
    if (((arg0->unk728[var_a3].unk0 & 0x11) == 0x11) && (arg0->unk728[var_a3].unk4 == (arg1 & 0xFFFF))) {
        return arg0->unk728[var_a3].unk6;
    }
    var_a3 += 1;
    if (var_a3 >= 2) {
        return -1;
    }
    goto loop_1;
}
