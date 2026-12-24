/* unit_08885F50: 0x08885F50-0x08886048 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */
#include "unk_sound.h"
#include "unk_game.h"

typedef unsigned short u16;
typedef int s32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08882B4C(Unk08A62D8C *, s32);
extern void func_08882C24(Unk08A62D8C *, s32, s32, s32);
extern void func_08882F58(Unk08A62D8C *, s32);
extern int func_09A63A98(Unk08A62D90 *);

void func_08885F50(Unk08A62D90 *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->unk0;
    if (temp_v1 > 0) {
        arg0->unk0 = (s32) (temp_v1 - 1);
    }
    if (((arg0->unk14 & 0x102) == 2) && (func_08882B4C(D_08A62D8C, 1) >= 5)) {
        func_08882F58(D_08A62D8C, 1);
        arg0->unkA = 0xFFFF;
        if (arg0->unk4 >= 4) {
            func_08882C24(D_08A62D8C, 0, 0xF, 0x7F);
        } else {
            func_08882C24(D_08A62D8C, 0, 0xF, arg0->unk10);
        }
        arg0->unk14 = (s32) (arg0->unk14 & ~2);
    }
    if (((bool) (D_089CC438->unk6AF14 & 1) == 0)) {
        func_09A63A98(arg0);
    }
}

}
