/* unit_09A92870: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92870_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

void func_09A92620_download_task(s32 n, u16 rest, Unk09AAE4D0_F340 *max, Unk09AAE4D0_F340 *min);
void func_09A92718_download_task(s32 n, u8 *count, u16 extra, u16 total, u16 *used, u16 *rest);

void func_09A92870_download_task(Unk09AAE4D0_20A8 *t, Unk09AAE4D0_F340 *min, Unk09AAE4D0_F340 *max, s32 n) {
    u16 pmin;
    u16 sum;
    u16 w;
    u16 avail;
    s32 i;
    u16 extra;
    u8 count;
    u16 rest;
    u16 used;

    if (!(t->unk4A & 1)) {
        t->unk20 = max[n - 1].unk2 + (t->unk49 + t->unk35) * 2;
    }
    avail = t->unk20 - (t->unk49 + t->unk35) * 2;
    if (min[n - 1].unk2 == 0) {
        return;
    }
    w = min[n - 1].unk2 - t->unk35;
    if (avail <= w) {
        return;
    }
    extra = avail - w;
    pmin = sum = 0;
    for (i = 0; i < n; i++) {
        if (pmin < min[i].unk2) {
            D_09AAE4D0_download_task->unkF2C0[i] = min[i].unk2 - pmin;
        } else {
            D_09AAE4D0_download_task->unkF2C0[i] = 0;
        }
        pmin = min[i].unk2;
        if (sum < max[i].unk2) {
            D_09AAE4D0_download_task->unkF300[i] = max[i].unk2 - sum;
        } else {
            D_09AAE4D0_download_task->unkF300[i] = 0;
        }
        sum = max[i].unk2;
    }
    sum = 0;
    for (i = 0; i < n; i++) {
        if (D_09AAE4D0_download_task->unkF2C0[i] < D_09AAE4D0_download_task->unkF300[i]) {
            sum += D_09AAE4D0_download_task->unkF300[i];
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
        sum += D_09AAE4D0_download_task->unkF2C0[i];
        min[i].unk2 = sum;
    }
}
