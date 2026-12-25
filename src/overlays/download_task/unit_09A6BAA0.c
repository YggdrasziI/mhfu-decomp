/* unit_09A6BAA0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6BAA0_download_task.
 */
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern void (*D_09A9DA60_download_task[])(void);
extern s64 sceKernelGetSystemTimeWide(void);
extern void func_09A97748_download_task(s32, void *);

void func_09A6BAA0_download_task(void) {
    s32 stat;
    s64 now;

    if (D_09AAD6E0_download_task->unk8995 == 2) {
        func_09A97748_download_task(0x2D, &stat);
        if (D_09AAD6E0_download_task->unk8998 != stat) {
            D_09AAD6E0_download_task->unk8998 = stat;
            now = sceKernelGetSystemTimeWide();
            D_09AAD6E0_download_task->unk89A0 = now - 0x15C3CF9;
        }
    }
    D_09A9DA60_download_task[D_09AAD6E0_download_task->unk1]();
}
