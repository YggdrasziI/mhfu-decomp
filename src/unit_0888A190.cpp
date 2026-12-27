/* unit_0888A190: 0x0888A190-0x0888A1D0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {
extern void func_0888A668(Unk089CBBE4_B0 *, Unk089CBBE4_B0_A0_4_4 *);
extern void func_0888A8C0(Unk089CBBE4_B0 *, Unk089CBBE4_B0_A0_4_10 *);
}

void Unk089CBBE4_B0::func_0888A190() {
    func_0888A668(this, &this->unkA0.view4.unk4);
    if (this->unk91 == 0) {
        func_0888A8C0(this, &this->unkA0.view4.unk10);
    }
}
