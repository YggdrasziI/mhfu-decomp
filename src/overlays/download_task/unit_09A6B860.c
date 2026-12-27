/* unit_09A6B860: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B860_download_task.
 */
#include "unk_browser.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* The module's main state block, reached by raw offsets. */
extern Unk09AAD6E0 *D_09AAD6E0_download_task;
#define G (char *)D_09AAD6E0_download_task

extern void func_09A95DC0_download_task(void);
extern void func_09A95CA0_download_task(void);

void func_09A6B860_download_task(void) {
    D_09AAD6E0_download_task->unk859 = 0;
    func_09A95DC0_download_task();
    func_09A95CA0_download_task();
    D_09AAD6E0_download_task->unk8864 = G + 0x860;
    D_09AAD6E0_download_task->unk1++;
}
