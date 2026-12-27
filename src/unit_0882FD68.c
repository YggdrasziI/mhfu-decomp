/* unit_0882FD68: 0x0882FD68-0x0882FDA4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_types_boot.h"
#include "unk_ui.h"

typedef unsigned char u8;
typedef int s32;

extern Unk08930BDC D_08930BDC[];

Unk08930BDC *func_0882FD68(Unk089CBBEC *arg0, u8 arg1) {
    Unk08930BDC *var_v0;
    s32 var_a1;

    var_v0 = D_08930BDC;
    var_a1 = 0;
loop_1:
    if (var_v0->unk3 == (arg1 & 0xFF)) {
        return var_v0;
    }
    var_a1 += 1;
    var_v0 += 1;
    if (var_a1 >= 0x3E) {
        return 0;
    }
    goto loop_1;
}
