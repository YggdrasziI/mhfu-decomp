#include "unk_peer.h"
/* unit_088A9FF8: 0x088A9FF8-0x088AA0BC (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */


extern Session D_09A1D5D0;
extern void func_088A84B4(Session *, s32, u8);
extern s32 func_088A86F0(Session *);
extern s32 func_088A8720(Session *);

void func_088A9FF8(void) {
    if (D_09A1D5D0.unk68[D_09A1D5D0.self] == 4) {
        func_088A86F0(&D_09A1D5D0);
        func_088A84B4(&D_09A1D5D0, D_09A1D5D0.self, 3);
    }
}

void func_088AA054(void) {
    if (D_09A1D5D0.unk68[D_09A1D5D0.self] == 3) {
        func_088A8720(&D_09A1D5D0);
        func_088A84B4(&D_09A1D5D0, D_09A1D5D0.self, 5);
        D_09A1D5D0.unk21 = 6;
    }
}
