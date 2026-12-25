/* unit_09A92718: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92718_download_task.
 */
#include "unk_page.h"

#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

void func_09A92718_download_task(s32 n, u8 *count, u16 space, u16 total, u16 *sum, u16 *rest) {
    s32 i;
    s32 w;
    u16 d;

    *count = 0;
    *rest = 0;
    *sum = 0;
    *rest = space;
    for (i = 0; i < n; i++) {
        if (D_09AAE4D0_download_task->unkF2C0[i] < D_09AAE4D0_download_task->unkF300[i]) {
            d = space - space * (total - D_09AAE4D0_download_task->unkF300[i]) / total;
            if (*rest >= d) {
                *rest -= d;
            } else {
                *rest = 0;
            }
            w = D_09AAE4D0_download_task->unkF2C0[i] + d;
            if (D_09AAE4D0_download_task->unkF300[i] <= w) {
                *rest += (u16)(w - D_09AAE4D0_download_task->unkF300[i]);
                D_09AAE4D0_download_task->unkF2C0[i] = D_09AAE4D0_download_task->unkF300[i];
            } else if (d != 0) {
                D_09AAE4D0_download_task->unkF2C0[i] = w;
                *sum += D_09AAE4D0_download_task->unkF300[i];
                (*count)++;
            }
        }
    }
}
