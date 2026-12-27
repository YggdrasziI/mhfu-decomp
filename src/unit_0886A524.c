/* unit_0886A524: 0x0886A524-0x0886A58C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"

#include "unk_objects.h"

/* func_0886A524: is the current entry of the slot matching a1->0x1E8 the last one */
typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

#pragma optimize_for_size off

s32 func_0886A524(Unk08A62C7C *arg0, UnkObj_A *arg1) {
    u8 id = arg1->unk1E8;
    s32 i;

    for (i = 0; i < 2; i++) {
        if (arg0->unk768[i].unk14[arg0->unk768[i].unk1F] == id) {
            return arg0->unk768[i].unk1F >= arg0->unk768[i].unk1E - 1;
        }
    }
    return 0;
}
