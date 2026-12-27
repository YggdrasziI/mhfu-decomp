/* unit_088DAA54: 0x088DAA54-0x088DAA98 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;
extern "C" {

extern unsigned char D_089B64FC[];

void func_088DAA54(Unk088CE05C *arg0) {
    u8 temp_v1;

    temp_v1 = arg0->unk565;
    if (temp_v1 != 0) {
        arg0->vfunc_6C(6, D_089B64FC[temp_v1], 0);
    }
}

}
