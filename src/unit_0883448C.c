/* unit_0883448C: 0x0883448C-0x088344FC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

void func_0883448C(Unk089CBBEC *arg0) {
    s32 temp_a2;
    s32 temp_a3;

    arg0->unk111B = 0;
    arg0->unk111A = 0;
    arg0->unk1119 = 0;
    arg0->unk1118 = 0;
    arg0->unk5E8 = (s32) (arg0->unk5E8 | 4);
    temp_a3 = arg0->unk528 & ~0x800;
    temp_a2 = temp_a3 & ~0x200;
    arg0->unk528 = temp_a3;
    arg0->unk528 = temp_a2;
    arg0->unk528 = (s32) (temp_a2 & ~0x100);
    arg0->unk5FE = 4;
    arg0->unk5FC = (s16) arg0->unk111C;
    arg0->unk5FF = -1;
    arg0->unk5E8 = (s32) (arg0->unk5E8 & ~0x40);
}
