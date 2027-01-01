/* unit_0886D4D8: 0x0886D4D8-0x0886D524 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"

typedef int s32;

extern void func_0886DB0C(Unk08A62C7C *, Unk08A62C7C_71C *, s32 *);
extern void func_0886DC68(Unk08A62C7C *, s32 *, s32 *);

void func_0886D4D8(Unk08A62C7C *arg0) {
    s32 sp1C;
    Unk08A62C7C_71C *temp_a1;
    s32 *temp_a1_2;

    sp1C = 0;
    temp_a1 = arg0->unk71C;
    if (temp_a1 != 0) {
        func_0886DB0C(arg0, temp_a1, &sp1C);
    }
    temp_a1_2 = arg0->unk718;
    if (temp_a1_2 != 0) {
        func_0886DC68(arg0, temp_a1_2, &sp1C);
    }
}
