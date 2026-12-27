/* unit_09A92CB8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92CB8_download_task.
 */

#include "unk_page.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

/* Moves the columns of *dst from `i` on so that column `i` ends where it does in `src`. */
void func_09A92CB8_download_task(Unk09AAE4D0_F340 **dst, Unk09AAE4D0_F340 *src, s32 i, s32 n) {
    s32 j;
    u16 d = src[i].unk2 - (*dst)[i].unk2;

    for (j = i; j < n; j++) {
        (*dst)[j].unk2 += d;
    }
}
