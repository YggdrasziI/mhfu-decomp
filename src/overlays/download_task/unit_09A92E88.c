/* unit_09A92E88: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92E88_download_task.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

/* One table column: flags and right edge. */
typedef struct {
    u8 flags;
    u8 unk1;
    u16 w;
} Cell;

void func_09A92CB8_download_task(Cell **dst, Cell *src, s32 i, s32 n);

/* Merges the column edges of one row (`row`) into those of the table (`col`). */
void func_09A92E88_download_task(Cell *col, Cell *row, s32 n) {
    s32 i;
    s32 j;
    u16 d;

    for (i = 0; i < n; i++) {
        if (col[i].flags & 1) {
            if (row[i].flags & 1) {
                if (col[i].w < row[i].w) {
                    func_09A92CB8_download_task(&col, row, i, n);
                } else if (col[i].w > row[i].w) {
                    if (!(row[i].flags & 8)) {
                        func_09A92CB8_download_task(&row, col, i, n);
                    } else {
                        d = col[i].w - row[i].w;
                        row[i].w += d;
                        for (j = i + 1; j < n; j++) {
                            if (row[i].w > row[j].w) {
                                row[j].w = row[i].w;
                            }
                        }
                    }
                }
            } else {
                if (col[i].w < row[i].w) {
                    d = row[i].w - col[i].w;
                    for (j = i; j < n; j++) {
                        if (row[j].flags & 1) {
                            break;
                        }
                        row[j].w -= d;
                    }
                } else if (col[i].w > row[i].w) {
                    if (!(row[i].flags & 8)) {
                        func_09A92CB8_download_task(&row, col, i, n);
                    } else {
                        d = col[i].w - row[i].w;
                        row[i].w += d;
                        for (j = i + 1; j < n; j++) {
                            if (row[i].w > row[j].w) {
                                row[j].w = row[i].w;
                            }
                        }
                    }
                }
            }
        } else if ((row[i].flags & 1) && !(row[i].flags & 8)) {
            if (col[i].w < row[i].w) {
                d = row[i].w - col[i].w;
                col[i].w += d;
                for (j = i + 1; j < n; j++) {
                    if (col[j].w >= col[j - 1].w) {
                        break;
                    }
                    if (col[j].flags & 1) {
                        d = col[j - 1].w - col[j].w;
                        for (; j < n; j++) {
                            col[j].w += d;
                        }
                        break;
                    }
                    col[j].w = col[j - 1].w;
                }
                col[i].flags = row[i].flags;
            } else if (col[i].w > row[i].w) {
                d = col[i].w - row[i].w;
                for (j = i; j < n; j++) {
                    if (col[j].flags & 1) {
                        break;
                    }
                    col[j].w -= d;
                }
                col[i].flags = row[i].flags;
            }
        } else {
            if (col[i].w < row[i].w) {
                func_09A92CB8_download_task(&col, row, i, n);
            } else if (col[i].w > row[i].w) {
                if (!(row[i].flags & 8)) {
                    func_09A92CB8_download_task(&row, col, i, n);
                } else {
                    d = col[i].w - row[i].w;
                    row[i].w += d;
                    for (j = i + 1; j < n; j++) {
                        if (row[i].w > row[j].w) {
                            row[j].w = row[i].w;
                        }
                    }
                }
            }
        }
    }
}
