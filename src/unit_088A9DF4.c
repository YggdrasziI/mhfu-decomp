#include "unk_peer.h"
/* unit_088A9DF4: 0x088A9DF4-0x088A9E28 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */


extern Session D_09A1D5D0;
s32 func_088A9CFC(void);

void func_088A9DF4(s32 *arg0) {
    arg0[0] = func_088A9CFC();
    arg0[1] = D_09A1D5D0.unk12C;
}
