/* unit_0886A60C: 0x0886A60C-0x0886A648 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_quest.h"

typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef struct { char b[44]; } E44;

void func_0886A60C(Unk08A62C7C *arg0, Unk09AC46B0 *arg1) {
    u16 temp_a1;
    s32 temp_a0_i;

    temp_a1 = arg1->unk1E6;
    if ((s32) temp_a1 < 2) {
        temp_a0_i = temp_a1;
        arg0->unk768[temp_a0_i].unk1F = (s8) (arg0->unk768[temp_a0_i].unk1F + 1);
    }
}
