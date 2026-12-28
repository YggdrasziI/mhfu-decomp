/* unit_0889615C: 0x0889615C-0x08896228 (ULES01213)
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
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_088567C8(Unk089CC438 *);

s32 func_0889615C(Unk089CBBEC *arg0) {
    if ((bool) (D_089CC438->unk6AF14 & 0x100) == 0) {
        return 1;
    }
    if ((func_0884FA5C((Unk089CC438 *)((char *)D_089CC438), 0) & 0xFF) == 1) {
        return 1;
    }
    arg0->unk10FD = 0;
    arg0->unk10FC = 0;
    func_088567C8((Unk089CC438 *)((char *)D_089CC438));
    arg0->unk1100.unk4 = 0;
    arg0->unk1100.unk6 = 8;
    arg0->unk1100.unk7 = 0;
    arg0->unk1100.unk8 = 0;
    arg0->unk1100.unk9 = (u8) ((s32) (arg0->unk1114 + 7) >> 3);
    arg0->unk1100.unkA = (s8) (arg0->unk1114 - ((arg0->unk1100.unk9 - 1) * 8));
    arg0->unk5E8 = (s32) (arg0->unk5E8 & ~4);
    return 0;
}

}
