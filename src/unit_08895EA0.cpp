/* unit_08895EA0: 0x08895EA0-0x08895F3C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern int func_088966C0(Unk089CBBEC *, u16);
extern u8 func_08896C10(Unk089CBBEC *, s32);

void func_08895EA0(Unk089CBBEC *arg0) {
    arg0->unk10FF = 0;
    arg0->unk10FE = 0;
    arg0->unk10FD = 0;
    arg0->unk10FC = 0;
    arg0->unk110D = 0;
    arg0->unk110C = 0;
    arg0->unk1115 = 0;
    arg0->unk1117 = 0;
    if ((bool) (D_089CC438->unk6AF14 & 0x100) == 1) {
        arg0->unk1111 = (u8) (D_089CC438->unk6AF12 - 0x4E20);
        func_088966C0(arg0, 0);
    } else {
        arg0->unk1111 = 1U;
    }
    arg0->unk1114 = func_08896C10(arg0, (s32) arg0->unk1111);
}

}
