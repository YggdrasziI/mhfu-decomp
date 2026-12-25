/* unit_09A89FA0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89FA0_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

s32 func_09A89FA0_download_task(char **src, char *text) {
    if (D_09AAE4D0_download_task->unkF645 != 0) {
        D_09AAE4D0_download_task->unk6AB = 1;
    }
    return 0;
}
