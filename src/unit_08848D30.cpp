/* unit_08848D30: 0x08848D30-0x08848E04 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * C++: the code only matches when compiled as C++.
 */
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;

void func_08848D30(Unk089CBBEC *arg0) {
    s32 temp_t0;
    s32 temp_t1;
    Unk088CE05C *temp_a3;

    arg0->unk52D = 1;
    arg0->unk57C = 0;
    D_089CC438->unk10 = 1;
    arg0->unk5E8 = (s32) (arg0->unk5E8 | 4);
    temp_t1 = arg0->unk528 & ~0x800;
    temp_t0 = temp_t1 & ~0x200;
    arg0->unk528 = temp_t1;
    arg0->unk528 = temp_t0;
    arg0->unk528 = (s32) (temp_t0 & ~0x100);
    arg0->unk5FE = 0;
    arg0->unk5FC = (s16) arg0->unk57D;
    arg0->unk5FF = -1;
    if (((bool) (D_08A631A0->unkF7A57C & 1) == 1) && (arg0->unk57D == 0xA)) {
        arg0->unk5FC = 0xB;
    }
    arg0->unk528 = (s32) (arg0->unk528 & ~4);
    temp_a3 = (Unk088CE05C *)arg0->unk530;
    temp_a3->unk614 = (s32) (temp_a3->unk614 & ~1);
    arg0->unk1194 = (s32) (arg0->unk1194 & ~0x33);
}

}
