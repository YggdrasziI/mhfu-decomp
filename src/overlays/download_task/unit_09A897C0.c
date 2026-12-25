/* unit_09A897C0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A897C0_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8CB68_download_task(char **, char *, s32, s32);

s32 func_09A897C0_download_task(char **src, void *elem) {
    if (D_09AAE4D0_download_task->unkF645 != 0) {
        func_09A8CB68_download_task(src, D_09AAE4D0_download_task->unk8C4, 8, 1);
    }
    return 0;
}
