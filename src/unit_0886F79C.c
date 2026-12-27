/* unit_0886F79C: 0x0886F79C-0x0886F7FC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_quest.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

s32 func_0886F79C(Unk08A62C7C *arg0, Unk088CE05C *arg1, s32 arg2) {
    s32 ret;

    arg0->unk5B0[arg1->unk1E6] += arg2;
    ret = 0;
    if (arg0->unk5B0[arg1->unk1E6] > 300000) {
        arg0->unk5B0[arg1->unk1E6] = 300000;
        ret = 1;
    }
    arg0->unk5AC = arg1->unk1E6 + 1;
    return ret;
}
