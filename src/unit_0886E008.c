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
    char *var_a2;

    var_a3 = 0;
    var_a2 = (char *)arg0;
loop_1:
    if (((*(s32 *)(var_a2 + 0x728) & 0x11) == 0x11) && (*(u16 *)(var_a2 + 0x72C) == (arg1 & 0xFFFF))) {
        return arg0->unk728[var_a3].unk6;
    }
    var_a3 += 1;
    var_a2 += 8;
    if (var_a3 >= 2) {
        return -1;
    }
    goto loop_1;
}
