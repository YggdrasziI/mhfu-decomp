/* unit_0886CE10: 0x0886CE10-0x0886CE4C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_stage.h"
#include "unk_quest.h"

/* func_0886CE10 */

typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

extern Unk09A4F060 *D_09A4F060;
extern void func_0886D114(Unk08A62C7C *, s8);

void func_0886CE10(Unk08A62C7C *arg0, s32 arg1) {
    if (arg1 != -1) {
        D_09A4F060->unk4[arg1].unk10 = 0xFFFF;
        func_0886D114(arg0, arg1);
    }
}
