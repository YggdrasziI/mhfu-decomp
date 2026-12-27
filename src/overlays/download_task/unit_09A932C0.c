/* unit_09A932C0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A932C0_download_task.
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

s32 func_09A932C0_download_task(Unk09AAE4D0_20A8 *t, Unk09AAE4D0_20A8 **cell, u16 *minW, u16 *maxW, s32 col) {
    Unk09AAE4D0_20A8 *c = *cell;
    s32 i;
    u16 mx;
    u16 mn;
    u16 w = c->unk24;
    u16 m = c->unk26;

    mn = mx = 0;
    if (w != 0) {
        mn = (w - (c->unk4B - 1) * (c->unk35 + c->unk34 * 2)) / c->unk4B;
    }
    if (m) {
        mx = (m - (c->unk4B - 1) * (c->unk35 + c->unk34 * 2)) / c->unk4B;
    }
    if (mn > mx || (c->unk4A & 1)) {
        mx = mn;
        m = w;
    }
    w += *minW;
    m += *maxW;
    for (i = 0; i < c->unk4B - 1; i++) {
        *minW += (u16)(mn + (t->unk35 + t->unk34 * 2));
        *maxW += (u16)(mx + (t->unk35 + t->unk34 * 2));
        D_09AAE4D0_download_task->unkF440[col].unk2 = *minW;
        D_09AAE4D0_download_task->unkF440[col].unk0 = 8;
        D_09AAE4D0_download_task->unkF4C0[col].unk2 = *maxW;
        D_09AAE4D0_download_task->unkF4C0[col].unk0 = (*cell)->unk4A | 8;
        c = (*cell)->unk8;
        *cell = c;
        if (c == 0) {
            return 0;
        }
        if (++col >= 32) {
            return 0;
        }
    }
    D_09AAE4D0_download_task->unkF440[col].unk2 = *minW = w + (t->unk35 + t->unk34 * 2);
    D_09AAE4D0_download_task->unkF440[col].unk0 = (*cell)->unk4A;
    D_09AAE4D0_download_task->unkF4C0[col].unk2 = *maxW = m + (t->unk35 + t->unk34 * 2);
    D_09AAE4D0_download_task->unkF4C0[col].unk0 = (*cell)->unk4A;
    return col;
}
