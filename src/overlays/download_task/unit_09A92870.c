/* unit_09A92870: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92870_download_task.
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

typedef struct {
    char unk0[0x20];
    u16 width;
    char unk22[0x13];
    u8 border;
    char unk36[0x13];
    u8 spacing;
    u8 flags;
} Table;

typedef struct {
    char unk0[0xF2C0];
    u16 colMin[32];
    u16 colMax[32];
} Browser;

extern Browser *D_09AAE4D0_download_task;

void func_09A92620_download_task(s32 n, u16 rest, Cell *max, Cell *min);
void func_09A92718_download_task(s32 n, u8 *count, u16 extra, u16 total, u16 *used, u16 *rest);

void func_09A92870_download_task(Table *t, Cell *min, Cell *max, s32 n) {
    u16 pmin;
    u16 sum;
    u16 w;
    u16 avail;
    s32 i;
    u16 extra;
    u8 count;
    u16 rest;
    u16 used;

    if (!(t->flags & 1)) {
        t->width = max[n - 1].w + (t->spacing + t->border) * 2;
    }
    avail = t->width - (t->spacing + t->border) * 2;
    if (min[n - 1].w == 0) {
        return;
    }
    w = min[n - 1].w - t->border;
    if (avail <= w) {
        return;
    }
    extra = avail - w;
    pmin = sum = 0;
    for (i = 0; i < n; i++) {
        if (pmin < min[i].w) {
            D_09AAE4D0_download_task->colMin[i] = min[i].w - pmin;
        } else {
            D_09AAE4D0_download_task->colMin[i] = 0;
        }
        pmin = min[i].w;
        if (sum < max[i].w) {
            D_09AAE4D0_download_task->colMax[i] = max[i].w - sum;
        } else {
            D_09AAE4D0_download_task->colMax[i] = 0;
        }
        sum = max[i].w;
    }
    sum = 0;
    for (i = 0; i < n; i++) {
        if (D_09AAE4D0_download_task->colMin[i] < D_09AAE4D0_download_task->colMax[i]) {
            sum += D_09AAE4D0_download_task->colMax[i];
        }
    }
    if (sum == 0) {
        sum = n;
    }
    func_09A92718_download_task(n, &count, extra, sum, &used, &rest);
    while (rest != 0 && count != 0) {
        sum = used;
        if (sum == 0) {
            sum = count;
        }
        func_09A92718_download_task(n, &count, rest, sum, &used, &rest);
    }
    if (rest != 0) {
        func_09A92620_download_task(n, rest, max, min);
    }
    i = 0;
    sum = 0;
    for (; i < n; i++) {
        sum += D_09AAE4D0_download_task->colMin[i];
        min[i].w = sum;
    }
}
