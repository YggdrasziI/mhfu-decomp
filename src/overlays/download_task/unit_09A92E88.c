/* unit_09A92E88: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92E88_download_task.
 */

#include "unk_page.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

void func_09A92CB8_download_task(Unk09AAE4D0_F340 **dst, Unk09AAE4D0_F340 *src, s32 i, s32 n);

/* Merges the column edges of one row (`row`) into those of the table (`col`). */
void func_09A92E88_download_task(Unk09AAE4D0_F340 *col, Unk09AAE4D0_F340 *row, s32 n) {
    s32 i;
    s32 j;
    u16 d;

    for (i = 0; i < n; i++) {
        if (col[i].unk0 & 1) {
            if (row[i].unk0 & 1) {
                if (col[i].unk2 < row[i].unk2) {
                    func_09A92CB8_download_task(&col, row, i, n);
                } else if (col[i].unk2 > row[i].unk2) {
                    if (!(row[i].unk0 & 8)) {
                        func_09A92CB8_download_task(&row, col, i, n);
                    } else {
                        d = col[i].unk2 - row[i].unk2;
                        row[i].unk2 += d;
                        for (j = i + 1; j < n; j++) {
                            if (row[i].unk2 > row[j].unk2) {
                                row[j].unk2 = row[i].unk2;
                            }
                        }
                    }
                }
            } else {
                if (col[i].unk2 < row[i].unk2) {
                    d = row[i].unk2 - col[i].unk2;
                    for (j = i; j < n; j++) {
                        if (row[j].unk0 & 1) {
                            break;
                        }
                        row[j].unk2 -= d;
                    }
                } else if (col[i].unk2 > row[i].unk2) {
                    if (!(row[i].unk0 & 8)) {
                        func_09A92CB8_download_task(&row, col, i, n);
                    } else {
                        d = col[i].unk2 - row[i].unk2;
                        row[i].unk2 += d;
                        for (j = i + 1; j < n; j++) {
                            if (row[i].unk2 > row[j].unk2) {
                                row[j].unk2 = row[i].unk2;
                            }
                        }
                    }
                }
            }
        } else if ((row[i].unk0 & 1) && !(row[i].unk0 & 8)) {
            if (col[i].unk2 < row[i].unk2) {
                d = row[i].unk2 - col[i].unk2;
                col[i].unk2 += d;
                for (j = i + 1; j < n; j++) {
                    if (col[j].unk2 >= col[j - 1].unk2) {
                        break;
                    }
                    if (col[j].unk0 & 1) {
                        d = col[j - 1].unk2 - col[j].unk2;
                        for (; j < n; j++) {
                            col[j].unk2 += d;
                        }
                        break;
                    }
                    col[j].unk2 = col[j - 1].unk2;
                }
                col[i].unk0 = row[i].unk0;
            } else if (col[i].unk2 > row[i].unk2) {
                d = col[i].unk2 - row[i].unk2;
                for (j = i; j < n; j++) {
                    if (col[j].unk0 & 1) {
                        break;
                    }
                    col[j].unk2 -= d;
                }
                col[i].unk0 = row[i].unk0;
            }
        } else {
            if (col[i].unk2 < row[i].unk2) {
                func_09A92CB8_download_task(&col, row, i, n);
            } else if (col[i].unk2 > row[i].unk2) {
                if (!(row[i].unk0 & 8)) {
                    func_09A92CB8_download_task(&row, col, i, n);
                } else {
                    d = col[i].unk2 - row[i].unk2;
                    row[i].unk2 += d;
                    for (j = i + 1; j < n; j++) {
                        if (row[i].unk2 > row[j].unk2) {
                            row[j].unk2 = row[i].unk2;
                        }
                    }
                }
            }
        }
    }
}
