/* unit_0885EE48: 0x0885EE48-0x0885EEA4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_types_boot.h"

#include "unk_equip.h"

typedef unsigned short u16;
typedef int s32;

extern Unk0899D198 D_0899D198[];

s32 func_0885EE48(Unk08A62C54 *arg0, Unk089CC438_4C0 *arg1) {
    s32 var_a3;
    s32 var_v0;
    u16 temp_a2;

    if (arg1->unk2 == 0) {
        return 0;
    }
    var_v0 = 0;
    var_a3 = 0;
    do {
        temp_a2 = arg1->unk6.unk0[var_a3];
        if (temp_a2 != 0) {
            var_v0 += D_0899D198[temp_a2].unk10;
        }
        var_a3 += 1;
    } while (var_a3 < 3);
    return var_v0;
}
