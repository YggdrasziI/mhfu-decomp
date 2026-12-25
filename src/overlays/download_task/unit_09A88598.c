/* unit_09A88598: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88598_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern void func_09A90030_download_task(char *);

/* Adds one character to the pending text, flushed when it is full. */
void func_09A88598_download_task(char *buf, s32 c) {
    if (D_09AAE4D0_download_task->unk4 > 0x7D) {
        func_09A90030_download_task(D_09AAE4D0_download_task->unkCCDC.unk0);
    }
    buf[D_09AAE4D0_download_task->unk4++] = c;
    buf[D_09AAE4D0_download_task->unk4] = 0;
}
