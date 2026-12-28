/* unit_08816060: 0x08816060-0x088160F0 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_camera.h"

typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern s32 func_088160F0(Unk089CBBE4 *, char *, f32, f32);

s32 func_08816060(Unk089CBBE4 *arg0, char *arg1, f32 fparg0) {
    f32 temp_f2;
    s32 var_v0;

    if (arg0->unkAAA == 0) {
        return 1;
    }
    temp_f2 = arg0->unkB80[14] + ((arg0->unkB80[10] * ((f32 *) arg1)[2]) + ((arg0->unkB80[2] * ((f32 *) arg1)[0]) + (arg0->unkB80[6] * ((f32 *) arg1)[1])));
    if ((temp_f2 - fparg0) > arg0->unkD90) {
        return 0;
    }
    var_v0 = 1;
    if (!((temp_f2 + fparg0) < arg0->unkD94)) {
        var_v0 = 0;
    }
    return var_v0 ^ 1;
}

s32 func_088160E8(Unk089CBBE4 *arg0, char *arg1, f32 farg0) {
    return func_088160F0(arg0, arg1, farg0, arg0->unkD94);
}
