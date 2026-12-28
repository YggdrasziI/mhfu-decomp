#include "unk_peer.h"
/* unit_088AA0BC: 0x088AA0BC-0x088AA14C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */


extern Session D_09A1D5D0;
extern void func_088A84B4(Session *, s32, u8);
extern int func_088AAE10(char *);
extern int func_088AB028(char *);

void func_088AA0BC(void) {
    s32 var_s0;

    D_09A1D5D0.unk21 = 8;
    D_09A1D5D0.unk1C = 0;
    var_s0 = 0;
    if (D_09A1D5D0.count > 0) {
        do {
            func_088A84B4(&D_09A1D5D0, var_s0 & 0xFF, 0);
            func_088AAE10((char *)&D_09A1D5D0.unk8[var_s0]);
            var_s0 += 1;
        } while (var_s0 < D_09A1D5D0.count);
    }
    func_088AB028((char *)&D_09A1D5D0.unk18);
}
