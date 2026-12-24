/* unit_0886D248: 0x0886D248-0x0886D26C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"

typedef signed char s8;

extern char D_08A62C9C;

void func_0886D248(Unk08A62C7C *arg0, s8 arg1) {
    *(&D_08A62C9C + arg0->unk21) = arg1;
    arg0->unk21 = (s8) (arg0->unk21 + 1);
}
