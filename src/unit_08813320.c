/* unit_08813320: 0x08813320-0x08813388 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"

typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;

void func_08813320(Unk089CBBE4 *arg0, f32 fparg0, f32 fparg1) {
    Unk089CBBE4_B0_A0_4_10 *temp_a3;

    arg0->unkB0[4].unkA0.view4.unk10.unk0 = 0;
    arg0->unkB0[4].unkA0.view4.unk10.unk30 = 1;
    temp_a3 = &arg0->unkB0[4].unkA0.view4.unk10;
    temp_a3->unk4[arg0->unkB0[4].unkA0.view4.unk10.unk54] = 0;
    *(s32 *)&arg0->unkB0[4].unkA0.view4.unk10.unk50 = 0x3F060A92;
    temp_a3->unk31[arg0->unkB0[4].unkA0.view4.unk10.unk54] = 3;
    temp_a3->unk38[arg0->unkB0[4].unkA0.view4.unk10.unk54] = fparg0;
    temp_a3->unk44[arg0->unkB0[4].unkA0.view4.unk10.unk54] = fparg1;
    arg0->unkB0[4].unkA0.view4.unk10.unk34 = 0xF;
}
