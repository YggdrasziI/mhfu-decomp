/* unit_09A89748: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89748_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

s32 func_09A89748_download_task(char **src, void *elem) {
    if (D_09AAE4D0_download_task->unkF645 != 0) {
        D_09AAE4D0_download_task->unk8CD = 3;
    }
    return 0;
}
