/* unit_0886A444: 0x0886A444-0x0886A4CC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"

typedef signed char s8;
typedef int s32;

#pragma optimize_for_size off

void func_0886A444(Unk08A62C7C *arg0) {
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 5; j++) {
            arg0->unk768[i].unk14[j] = 0;
            arg0->unk768[i].unk20[j] = 0;
            arg0->unk768[i].unk25[j] = 0;
            arg0->unk768[i].unk0[j] = 0;
            arg0->unk768[i].unk19[j] = 0;
        }
        arg0->unk768[i].unk1E = 0;
        arg0->unk768[i].unk1F = 0;
    }
}
