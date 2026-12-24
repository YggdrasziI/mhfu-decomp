/* unit_0881CA34: 0x0881CA34-0x0881CAC8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef int s32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern s32 func_0881ECDC(Unk089CBBEC *);
extern unsigned char func_08829674(Unk089CBBEC *);

s32 func_0881CA34(Unk089CBBEC *arg0) {
    s8 var_v0;

    if (((bool) (D_089CC438->unk6AF14 & 1) == 0)) {
        func_08829674(arg0);
    }
    func_0881ECDC(arg0);
    arg0->unk57F = 0;
    if ((bool) (D_089CC438->unk6AF14 & 1) == 0) {
        var_v0 = 4;
    } else {
        var_v0 = 3;
    }
    arg0->unk581 = var_v0;
    arg0->unk5E8 = (s32) (arg0->unk5E8 & ~4);
    return 0;
}

}
