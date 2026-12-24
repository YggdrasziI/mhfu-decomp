/* unit_08823DB0: 0x08823DB0-0x08823DEC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"

typedef signed char s8;
typedef short s16;
typedef int s32;

void func_08823DB0(Unk089CBBEC *arg0) {
    arg0->unk120A = 0;
    arg0->unk120B = 0;
    arg0->unk120E = 0;
    arg0->unk120F = 0;
    arg0->unk1214 = 0xE10;
    arg0->unk1218 = 0;
    arg0->unk5FE = 6;
    arg0->unk5FC = 4;
    arg0->unk5E8 = (s32) (arg0->unk5E8 | 4);
}
