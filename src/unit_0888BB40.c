/* unit_0888BB40: 0x0888BB40-0x0888BC40 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_camera.h"

typedef int s32;

s32 func_0888BB40(char *arg0, float *out, Unk089CBBE4_A90_20_r_100 *arg2, float *arr, s32 n) {
    float v;
    float best;
    s32 result;

    v = *arr;
    if (v < 0.0f) {
        *out = 0.0f;
        best = -v;
        result = -1;
    } else if (v > arg2->unkC) {
        best = v - arg2->unkC;
        *out = arg2->unkC;
        result = 1;
    } else {
        *out = v;
        return 0;
    }
    if (n == 1) {
        return result;
    }
    for (n--; n != 0; n--) {
        arr++;
        v = *arr;
        if (v < 0.0f) {
            v = -v;
            if (best > v) {
                best = v;
                *out = 0.0f;
                result = -1;
            }
        } else if (v > arg2->unkC) {
            v -= arg2->unkC;
            if (best > v) {
                *out = arg2->unkC;
                best = v;
                result = 1;
            }
        } else {
            *out = v;
            return 0;
        }
    }
    return result;
}
