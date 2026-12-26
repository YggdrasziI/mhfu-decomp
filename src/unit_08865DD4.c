/* unit_08865DD4: 0x08865DD4-0x08865E40 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_objects.h"

typedef short s16;
typedef int s32;

s32 func_08865DD4(Unk09A652A0 *arg0, s16 arg1) {
    float v;
    float f;
    s16 n;

    f = arg0->unk240.y;
    v = -1.0f * f;
    n = arg1 / 2;
    if (n <= 1 || f < 0.0f) {
        arg0->unk250.y = v;
        return 0;
    }
    arg0->unk250.y = v / (float)n;
    return 1;
}
