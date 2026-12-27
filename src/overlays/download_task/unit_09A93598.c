/* unit_09A93598: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A93598_download_task.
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

void func_09A93598_download_task(Unk09AAE4D0_20A8 *t, Unk09AAE4D0_20A8 *c, u16 *minW, u16 *maxW, s32 col) {
    u16 mn = c->unk24 + (t->unk35 + t->unk34 * 2);
    u16 mx = c->unk26 + (t->unk35 + t->unk34 * 2);

    if (mn > mx || (c->unk4A & 1)) {
        mx = mn;
    }
    *minW += mn;
    *maxW += mx;
    D_09AAE4D0_download_task->unkF440[col].unk2 = *minW;
    D_09AAE4D0_download_task->unkF440[col].unk0 = 1;
    D_09AAE4D0_download_task->unkF4C0[col].unk2 = *maxW;
    D_09AAE4D0_download_task->unkF4C0[col].unk0 = c->unk4A;
}
