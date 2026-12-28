/* unit_08814080: 0x08814080-0x088140C4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"

typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

s8 func_08814080(Unk089CBBE4 *arg0, u8 *arg1, u8 *arg2, f32 *arg3) {
    f32 temp_f1;
    Unk089CBBE4_B0 *temp_t0;
    Unk089CBBE4_B0_A0_3 *temp_v1;

    temp_t0 = &arg0->unkB0[3];
    *arg1 = arg0->unkB0[3].unkA0.view3.unk69;
    *arg2 = arg0->unkB0[3].unkA0.view3.unk6A;
    temp_v1 = &temp_t0->unkA0.view3;
    if (arg0->unkB0[3].unkA0.view3.unk6A != 0) {
        temp_f1 = temp_t0->unk88 - temp_v1->unk50;
        *arg3 = temp_f1;
        *arg3 = temp_f1 * temp_v1->unk58;
    }
    return temp_v1->unk68;
}
