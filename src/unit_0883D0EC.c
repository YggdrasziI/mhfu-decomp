/* unit_0883D0EC: 0x0883D0EC-0x0883D184 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"

typedef int s32;

extern void func_0883D290(Unk089CBBEC *);
extern s32 func_0883D3D4(Unk089CBBEC *);

void func_0883D0EC(Unk089CBBEC *arg0) {
    if ((arg0->unk5E8 & 0x80) && ((func_0883D3D4(arg0) & 0xFF) == 1)) {
        arg0->unk600 = 0x96;
        arg0->unk5E8 = (s32) (arg0->unk5E8 & ~0x80);
    }
    if (!(func_0883D3D4(arg0) & 0xFF)) {
        arg0->unk600 = 0;
    }
    if (arg0->unk600 > 0) {
        func_0883D290(arg0);
        arg0->unk600 = (s32) (arg0->unk600 - 1);
    }
}
