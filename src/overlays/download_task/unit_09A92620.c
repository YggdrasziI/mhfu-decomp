/* unit_09A92620: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92620_download_task.
 */
#include "unk_page.h"

#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

/* Flags of a column: 4, fixed width. */
typedef struct Column {
    u8 flags;             /* 0x00 */
    char pad1[0x4 - 0x1];
} Column;

void func_09A92620_download_task(s32 n, u16 space, char *unused, Column *col) {
    s32 i;
    u16 total;

    total = 0;
    for (i = 0; i < n; i++) {
        if (!(col[i].flags & 4)) {
            total += D_09AAE4D0_download_task->unkF300[i];
        }
    }
    if (total == 0) {
        total = n;
    }
    for (i = 0; i < n; i++) {
        if (!(col[i].flags & 4)) {
            D_09AAE4D0_download_task->unkF2C0[i] +=
                (u16)(space - space * (total - D_09AAE4D0_download_task->unkF300[i]) / total);
        }
    }
}
