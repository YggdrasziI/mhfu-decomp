#include "unk_peer.h"
/* unit_088A8570: 0x088A8570-0x088A85F4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

typedef unsigned char u8;
typedef int s32;

extern void func_088A84B4(Session *, s32, u8);

void func_088A8570(Session *arg0, u8 *arg1) {
    s32 var_s0;

    var_s0 = 0;
    if (arg0->count > 0) {
        do {
            if ((arg0->unk68[var_s0] != 6) && (arg1[var_s0] == 6)) {
                func_088A84B4(arg0, var_s0 & 0xFF, 6);
            }
            var_s0 += 1;
        } while (var_s0 < arg0->count);
    }
}
