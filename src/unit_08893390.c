/* unit_08893390: 0x08893390-0x08893444 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_text.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_08893444(Unk08A631A8 *, s32, s32, s32, s32);

#pragma optimize_for_size off
void func_08893390(Unk08A631A8 *arg0) {
    s32 var_s1;
    u16 temp_a1;
    u8 temp_a5;

    var_s1 = 0;
    if ((s32) arg0->unk11E > 0) {
        do {
            temp_a1 = arg0->unk22608[var_s1];
            if (temp_a1 != 0) {
                temp_a5 = arg0->unk11A;
                func_08893444(arg0, (s32) temp_a1, var_s1 / (s32) arg0->unk11C, arg0->unk118 * (var_s1 % (s32) temp_a5), arg0->unk119 * ((s32) (var_s1 / (s32) temp_a5) % (s32) arg0->unk11B));
            }
            var_s1 += 1;
        } while (var_s1 < (s32) arg0->unk11E);
    }
}
