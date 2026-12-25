/* unit_09A88750: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88750_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

/* Drops the pending text. */
s32 func_09A88750_download_task(char *arg0, char *buf) {
    D_09AAE4D0_download_task->unk4 = 0;
    buf[0] = 0;
    return 0;
}
