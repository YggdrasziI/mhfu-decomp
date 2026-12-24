/* unit_0886B8DC: 0x0886B8DC-0x0886B918 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"

typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

u16 func_0886B8DC(Unk08A62C7C *arg0) {
    s32 var_v1;
    u32 temp_hi;

    var_v1 = arg0->unk132;
    if (var_v1 == 0) {
        var_v1 = 1;
    }
    temp_hi = (u32) (var_v1 * 0xB0) % 65363U;
    arg0->unk132 = (u16) temp_hi;
    return temp_hi & 0xFFFF;
}
