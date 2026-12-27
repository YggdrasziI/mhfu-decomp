/* unit_0888E3DC: 0x0888E3DC-0x0888E494 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern float func_08897D4C(float, float);

float func_0888E3DC(Unk089CBBE4_B0 *arg0) {
    float r;
    float t = (float)arg0->unk94 * arg0->unk190;

    if (t < 0.5f) {
        r = 0.5f * func_08897D4C(2.0f * t, 2.0f);
    } else {
        r = 1.0f - 0.5f * func_08897D4C(2.0f * (1.0f - t), 2.0f);
    }
    if (--arg0->unk94 == 0) {
        arg0->unk9C = 0;
    }
    return r;
}
