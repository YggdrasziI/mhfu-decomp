/* unit_09A93670: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A93670_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern void *memset(void *, s32, u32);
extern void func_09A92E88_download_task(Unk09AAE4D0_F340 *, Unk09AAE4D0_F340 *, s32);
extern s32 func_09A932C0_download_task(Unk09AAE4D0_20A8 *t, Unk09AAE4D0_20A8 **cell, u16 *minW, u16 *maxW, s32 col);
extern void func_09A93598_download_task(Unk09AAE4D0_20A8 *t, Unk09AAE4D0_20A8 *c, u16 *minW, u16 *maxW, s32 col);

/* Widths of the columns of a table; their number in *count. */
s32 func_09A93670_download_task(Unk09AAE4D0_20A8 *t, s32 *count) {
    Unk09AAE4D0_20A8 *row;
    s32 col;
    u16 minW;
    u16 maxW;
    Unk09AAE4D0_20A8 *cell;

    *count = 0;
    row = t;
    do {
        memset(D_09AAE4D0_download_task->unkF440, 0, 0x80);
        memset(D_09AAE4D0_download_task->unkF4C0, 0, 0x80);
        maxW = 0;
        minW = 0;
        col = 0;
        for (cell = row->unkC; cell != 0; cell = cell->unk8) {
            if (cell->unk4B > 1) {
                col = func_09A932C0_download_task(t, &cell, &minW, &maxW, col);
                if (col == 0) {
                    return 0;
                }
            } else {
                func_09A93598_download_task(t, cell, &minW, &maxW, col);
            }
            col++;
            if (col >= 32) {
                return 0;
            }
        }
        if (*count < col) {
            *count = col;
        }
        func_09A92E88_download_task(D_09AAE4D0_download_task->unkF340, D_09AAE4D0_download_task->unkF440, *count);
        func_09A92E88_download_task(D_09AAE4D0_download_task->unkF3C0, D_09AAE4D0_download_task->unkF4C0, *count);
        row = row->unk8;
    } while (row != 0);
    return 1;
}
