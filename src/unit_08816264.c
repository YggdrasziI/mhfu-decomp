/* unit_08816264: 0x08816264-0x0881629C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"

typedef int s32;
typedef float f32;

void func_08816264(Unk089CBBE4 *arg0) {
    f32 temp_f0;

    temp_f0 = 0.5f * arg0->unk4;
    *(s32 *)&arg0->unkDA0[0] = 0x43700000;
    *(s32 *)&arg0->unkDA0[1] = 0xC3080000;
    arg0->unkDA0[2] = temp_f0;
    *(s32 *)&arg0->unkDAC[0] = 0x45000000;
    *(s32 *)&arg0->unkDAC[1] = 0x45000000;
    arg0->unkDAC[2] = temp_f0;
}
