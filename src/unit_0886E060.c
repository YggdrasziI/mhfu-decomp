/* unit_0886E060: 0x0886E060-0x0886E08C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"

typedef short s16;
typedef int s32;
typedef struct { char b[8]; } E8;

s16 func_0886E060(Unk08A62C7C *arg0, s32 arg1) {
    s32 temp_a0_i;

    temp_a0_i = (arg1 & 0xFFFF);
    if ((arg0->unk728[temp_a0_i].unk0 & 0x11) == 0x11) {
        return arg0->unk728[temp_a0_i].unk6;
    }
    return -1;
}
