/* unit_09A89FD0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89FD0_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8CB68_download_task(char **, char *, s32, s32);

s32 func_09A89FD0_download_task(char **src, char *text) {
    if (D_09AAE4D0_download_task->unkF645 != 0) {
        func_09A8CB68_download_task(src, D_09AAE4D0_download_task->unk69B, 0x10, 0);
    }
    return 0;
}
