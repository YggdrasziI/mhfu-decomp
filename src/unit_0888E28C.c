/* unit_0888E28C: 0x0888E28C-0x0888E324 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_camera.h"

typedef short s16;

void func_0888E28C(Unk089CBBE4_B0 *arg0, s16 *out) {
    Unk089CBBE4_B0_A0_5 *s = &arg0->unkA0.view5;

    if (arg0->unk96 > 0) {
        out[0] = s->unk5C[0] - s->unk60[0];
        out[0] = s->unk60[0] + out[0] * arg0->unk94 / arg0->unk96;
        out[1] = s->unk5C[1] - s->unk60[1];
        out[1] = s->unk60[1] + out[1] * arg0->unk94 / arg0->unk96;
    } else {
        out[0] = s->unk5C[0];
        out[1] = s->unk5C[1];
    }
}
