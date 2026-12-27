/* unit_08834548: 0x08834548-0x088345B8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef int s32;

extern Unk089CC438 *D_089CC438;

void func_08834548(Unk089CBBEC *arg0) {
    s32 temp_a2;
    s32 temp_a3;

    arg0->unk111D = 0;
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
    D_089CC438->unk10 = 0;
    arg0->unk112A[0].unk2 = 0;
    arg0->unk112A[1].unk2 = 0;
    arg0->unk112A[2].unk2 = 0;
    arg0->unk112A[3].unk2 = 0;
    arg0->unk112A[4].unk2 = 0;
    arg0->unk112A[5].unk2 = 0;
}
