/* unit_08890B38: 0x08890B38-0x08890BBC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_text.h"

typedef unsigned short u16;
typedef int s32;

extern int memset(void *, s32, s32);

void func_08890B38(Unk08A631A8 *arg0) {
    s32 var_a2;
    u16 *var_a1;

    var_a1 = arg0->unk2628;
    var_a2 = 0;
    do {
        var_a1[0] = 0xFFFF;
        var_a1[1] = 0xFFFF;
        var_a1[2] = 0xFFFF;
        var_a1[3] = 0xFFFF;
        var_a1[4] = 0xFFFF;
        var_a1[5] = 0xFFFF;
        var_a1[6] = 0xFFFF;
        var_a2 += 8;
        var_a1[7] = 0xFFFF;
        var_a1 += 8;
    } while (var_a2 < 0xFFF0);
    arg0->unk158 = 0;
    memset(arg0->unk22968, 0, 0x1B0);
    arg0->unk15A = 0;
    arg0->unk162 = 0;
}
