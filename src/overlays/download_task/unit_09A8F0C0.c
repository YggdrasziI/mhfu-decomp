/* unit_09A8F0C0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F0C0_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void *memset(void *, s32, u32);

void func_09A8F0C0_download_task(void) {
    Unk09AAE4D0_9D8_2 *t = &D_09AAE4D0_download_task->unk9D8.unk2;

    t->unk302 = 0x1E;
    t->unk300 = 0x1E;
    memset(t->unk0, 0, 0x100);
    memset(t->unk100, 0, 0x100);
    memset(t->unk200, 0, 0x100);
    t->unk304 = 0;
}
