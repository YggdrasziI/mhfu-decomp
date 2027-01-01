/* unit_0886C1E0: 0x0886C1E0-0x0886C218 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"

typedef signed char s8;
typedef short s16;
typedef int s32;

extern unsigned short func_0886C008(Unk08A62C7C *, s32, s16);

void func_0886C1E0(Unk08A62C7C *arg0, s32 arg1, s16 arg2) {
    func_0886C008(arg0, arg1, (s32) (s16) -arg2);
    arg0->unk81 = 1;
}
