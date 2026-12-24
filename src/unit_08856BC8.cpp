/* unit_08856BC8: 0x08856BC8-0x08856C94 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */
#include "unk_game.h"

typedef signed char s8;
typedef int s32;

extern "C" {

extern void func_0884FAC4(s32, s32);
extern s32 func_0884FB38(Unk089CC438 *, s32);

void func_08856BC8(Unk089CC438 *arg0) {
    if (((bool) (arg0->unk6ADF8 & 0x1000) == 1) && !(func_0884FB38(arg0, 0x22) & 0xFF)) {
        func_0884FAC4((s32) arg0, 0x22);
        *(s8 *)((char *)arg0 + 0x44BD) = 0;
        return;
    }
    *(s8 *)((char *)arg0 + 0x44BD) = 1;
}

void func_08856C34(Unk089CC438 *arg0) {
    if (((bool) (arg0->unk6ADF8 & 0x1000) == 1) && !(func_0884FB38(arg0, 0x22) & 0xFF)) {
        func_0884FAC4((s32) arg0, 0x22);
        *(s8 *)((char *)arg0 + 0x44BD) = 0;
    }
}

}
