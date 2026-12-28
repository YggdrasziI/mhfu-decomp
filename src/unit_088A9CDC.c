#include "unk_peer.h"
/* unit_088A9CDC: 0x088A9CDC-0x088A9CFC (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */



extern Session D_09A1D5D0;
s32 func_088A9CDC(void) {
    return D_09A1D5D0.unk1C;
}

s32 func_088A9CE8(void) {
    return D_09A1D5D0.unk21 == 4;
}
