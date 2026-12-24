/* unit_0882A988: 0x0882A988-0x0882A9DC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */
#include "unk_ui.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {

extern s32 func_0883BA38(Unk089CBBEC *, s32);
extern void func_08848D30(Unk089CBBEC *);

s32 func_0882A988(Unk089CBBEC *arg0, s32 arg1) {
    if ((*(u8 *)&arg0->unk530->unk1E0 != 0) == 1) {
        func_08848D30(arg0);
    }
    return func_0883BA38(arg0, arg1);
}

}
