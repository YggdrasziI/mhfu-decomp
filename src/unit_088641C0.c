/* unit_088641C0: 0x088641C0-0x0886421C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_model.h"
#include "unk_objects.h"

typedef unsigned short u16;
typedef int s32;

extern void func_08860648(UnkObj_A_80_110 *);

#pragma optimize_for_size off

void func_088641C0(UnkObj_A_80 *arg0) {
    s32 var_s1;

    var_s1 = 0;
    if ((s32) arg0->unk120 > 0) {
        do {
            func_08860648((UnkObj_A_80_110 *)arg0->unk110[var_s1]);
            var_s1 += 1;
        } while (var_s1 < (s32) arg0->unk120);
    }
}
