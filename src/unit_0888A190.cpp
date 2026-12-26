/* unit_0888A190: 0x0888A190-0x0888A1D0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {
extern void func_0888A668(char *, void *);
extern void func_0888A8C0(void *, void *);
}

void Unk089CBBE4_B0::func_0888A190() {
    func_0888A668((char *)this, (char *)this + 0xA4);
    if (this->unk91 == 0) {
        func_0888A8C0((char *)this, (char *)this + 0xB0);
    }
}
