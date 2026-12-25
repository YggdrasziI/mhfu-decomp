/* unit_09A78D28: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A78D28_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;
extern Unk09AAD6E8 *D_09AAD6E8_download_task;

void func_09A78D28_download_task(void) {
    ((char *)D_09AAD6E0_download_task)[0x73D] = 0;
    ((char *)D_09AAD6E0_download_task)[0x73E] = 1;
    D_09AAD6E8_download_task->unk1 = 0;
}
