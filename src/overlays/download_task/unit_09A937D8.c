/* unit_09A937D8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A937D8_download_task.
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

/* Gives the cells of a table their position and width. */
void func_09A937D8_download_task(Unk09AAE4D0_20A8 *t) {
    Unk09AAE4D0_20A8 *row;
    u16 left;
    s32 span;
    Unk09AAE4D0_20A8 *cell;
    s32 col;
    s32 i;
    u16 x;

    row = t;
    do {
        col = 0;
        left = 0;
        cell = row->unkC;
        if (cell != 0) {
            x = cell->unk2C;
            do {
                span = cell->unk4B;
                if (span != 0) {
                    col += (u8)span - 1;
                }
                cell->unk2C = x;
                cell->unk20 = D_09AAE4D0_download_task->unkF340[col].unk2 - left - (t->unk35 + t->unk34 * 2);
                x += (u16)(D_09AAE4D0_download_task->unkF340[col].unk2 - left);
                left = D_09AAE4D0_download_task->unkF340[col].unk2;
                span = cell->unk4B;
                if (span != 0) {
                    for (i = (u8)span - 1; i > 0; i--) {
                        if (cell->unk8 == 0) {
                            break;
                        }
                        cell = cell->unk8;
                    }
                }
                cell = cell->unk8;
                col++;
            } while (cell != 0);
        }
        row = row->unk8;
    } while (row != 0);
}
