/* unit_088490C8: 0x088490C8-0x08849120 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef int s32;

extern Unk089CC438 *D_089CC438;

void func_088490C8(Unk089CBBEC *arg0) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;

    arg0->unk52D = 0;
    arg0->unk57C = 0;
    *(s8 *)((char *)D_089CC438 + 0x10) = 0;
    arg0->unk5E8 = (s32) (arg0->unk5E8 & ~4);
    temp_a3 = arg0->unk528 & ~4;
    temp_a2 = temp_a3 & ~0x800;
    arg0->unk528 = temp_a3;
    temp_a1 = temp_a2 & ~0x200;
    arg0->unk528 = temp_a2;
    arg0->unk528 = temp_a1;
    arg0->unk528 = (s32) (temp_a1 & ~0x100);
}
