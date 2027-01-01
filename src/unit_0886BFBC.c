/* unit_0886BFBC: 0x0886BFBC-0x0886C008 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"

typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

s32 func_0886BFBC(Unk08A62C7C *arg0, u16 arg1) {
    s16 i;

    for (i = 0; i < 5; i++) {
        if (arg0->unk6C[i].unk0 == arg1) {
            return arg0->unk6C[i].unk2;
        }
    }
    return 0;
}
