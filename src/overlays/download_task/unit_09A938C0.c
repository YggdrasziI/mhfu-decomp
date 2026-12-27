/* unit_09A938C0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A938C0_download_task.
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
extern void func_09A92870_download_task(Unk09AAE4D0_20A8 *, Unk09AAE4D0_F340 *, Unk09AAE4D0_F340 *, s32);
extern s32 func_09A93670_download_task(Unk09AAE4D0_20A8 *t, s32 *count);
extern void func_09A937D8_download_task(Unk09AAE4D0_20A8 *t);

/* Lays out the columns of a table; returns its width, 0 if it has none. */
u16 func_09A938C0_download_task(Unk09AAE4D0_20A8 *t, s32 state) {
    s32 count;

    if (D_09AAE4D0_download_task->unk181 != state) {
        return 0;
    }
    if (t->unk51 != 0) {
        return 0;
    }
    memset(D_09AAE4D0_download_task->unkF340, 0, 0x80);
    memset(D_09AAE4D0_download_task->unkF3C0, 0, 0x80);
    if (func_09A93670_download_task(t, &count) == 0) {
        return 0;
    }
    func_09A92870_download_task(t->unk0, D_09AAE4D0_download_task->unkF340, D_09AAE4D0_download_task->unkF3C0, count);
    func_09A937D8_download_task(t);
    return D_09AAE4D0_download_task->unkF340[count - 1].unk2;
}
