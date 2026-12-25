/* unit_09A6FF50: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6FF50_download_task.
 */
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern s32 func_09A684C0_download_task(void);

void func_09A6FF50_download_task(void) {
    if (func_09A684C0_download_task() == 0) {
        D_09AAD6E0_download_task->unk643 = 0;
        D_09AAD6E0_download_task->unk738 = 4;
        D_09AAD6E0_download_task->unk739 = 5;
        D_09AAD6E0_download_task->unk73C = 5;
        D_09AAD6E0_download_task->unk73B = 5;
        D_09AAD6E0_download_task->unk73A = 5;
        D_09AAD6E0_download_task->unk73D = 2;
        D_09AAD6E0_download_task->unk73F = 3;
        D_09AAD6E0_download_task->unk740 = 0x26;
        D_09AAD6E0_download_task->unk73E = 3;
        D_09AAD6E0_download_task->unk1 = 1;
    }
}
