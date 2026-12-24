/* unit_0881C884: 0x0881C884-0x0881C944 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern s16 func_08826734(Unk089CBBEC *, s32);

s32 func_0881C884(Unk089CBBEC *arg0) {
    s8 temp_v1;

    arg0->unk585 = 0;
    arg0->unk586 = 0U;
    arg0->unk589 = 0;
    arg0->unk588 = 0;
    arg0->unk587 = 0;
    if (((bool) (D_089CC438->unk6AF14 & 1) == 0)) {
        temp_v1 = arg0->unk587;
        if (temp_v1 == D_089CC438->unk28) {
            arg0->unk587 = (s8) (temp_v1 + 1);
        }
    }
    arg0->unk528 = (s32) (arg0->unk528 & ~0x10);
    arg0->unk5E8 = (s32) (arg0->unk5E8 | 4);
    arg0->unk528 = (s32) (arg0->unk528 | 0x100);
    arg0->unk5FE = 1;
    arg0->unk5FC = (s16) (func_08826734(arg0, (s32) arg0->unk586) + 0x18);
    arg0->unk5FF = 0;
    arg0->unk1207 = 0;
    return 0;
}

}
