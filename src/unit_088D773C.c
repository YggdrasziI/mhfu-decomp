/* unit_088D773C: 0x088D773C-0x088D777C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;

s16 func_088D773C(Unk09A652A0 *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 0;
loop_1:
    if (arg0->unk568[var_a2].unk0 == (arg1 & 0xFFFF)) {
        return arg0->unk568[var_a2].unk2;
    }
    var_a2 += 1;
    if (var_a2 >= 0x18) {
        return 0;
    }
    goto loop_1;
}
