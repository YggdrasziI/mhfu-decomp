/* unit_088160F0: 0x088160F0-0x08816264 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_vec.h"
#include "unk_camera.h"

/* func_088160F0: six plane tests of a transformed point (purpose is a hypothesis). */

typedef unsigned char u8;
typedef int s32;
typedef float f32;


s32 func_088160F0(Unk089CBBE4 *arg0, Vec *arg1, f32 fparg0, f32 fparg1) {
    f32 y;
    f32 x;
    f32 z;
    s32 var_v0;

    if (arg0->unkAAA == 0) {
        return 1;
    }
    y = arg0->unkB80[14] + ((arg0->unkB80[10] * arg1->z) + ((arg0->unkB80[2] * arg1->x) + (arg0->unkB80[6] * arg1->y)));
    if ((y - fparg0) > arg0->unkD90) {
        return 0;
    }
    if ((y + fparg0) < fparg1) {
        return 0;
    }
    x = arg0->unkB80[12] + ((arg0->unkB80[8] * arg1->z) + ((arg0->unkB80[0] * arg1->x) + (arg0->unkB80[4] * arg1->y)));
    if ((x * arg0->unkD50[0]) + (y * arg0->unkD50[2]) > fparg0) {
        return 0;
    }
    if ((x * arg0->unkD60[0]) + (y * arg0->unkD60[2]) > fparg0) {
        return 0;
    }
    z = arg0->unkB80[13] + ((arg0->unkB80[9] * arg1->z) + ((arg0->unkB80[1] * arg1->x) + (arg0->unkB80[5] * arg1->y)));
    if ((z * arg0->unkD70[1]) + (y * arg0->unkD70[2]) > fparg0) {
        return 0;
    }
    var_v0 = 1;
    if (!((z * arg0->unkD80[1]) + (y * arg0->unkD80[2]) > fparg0)) {
        var_v0 = 0;
    }
    return var_v0 ^ 1;
}
