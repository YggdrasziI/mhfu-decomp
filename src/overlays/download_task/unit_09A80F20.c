/* unit_09A80F20: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A80F20_download_task.
 */
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

s8 func_09A80F20_download_task(float *x0, float *y0, float *x1, float *y1) {
    if (*x0 < 0.0f) {
        *x0 = 0.0f;
    } else if (*x0 > 480.0f) {
        return 0;
    }
    if (*x1 < 0.0f) {
        return 0;
    } else if (*x1 > 480.0f) {
        *x1 = 480.0f;
    }
    if (*y0 < 0.0f) {
        *y0 = 0.0f;
    } else if (*y0 > 272.0f) {
        return 0;
    }
    if (*y1 < 0.0f) {
        return 0;
    } else if (*y1 > 272.0f) {
        *y1 = 272.0f;
    }
    return 1;
}
