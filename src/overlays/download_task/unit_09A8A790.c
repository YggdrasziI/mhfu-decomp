/* unit_09A8A790: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A790_download_task.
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

s32 func_09A8A790_download_task(char **src, char *tag) {
    if (D_09AAE4D0_download_task->unk9D4 != 0) {
        func_09A8CB68_download_task(src, D_09AAE4D0_download_task->unk8D4, 0x100, 0);
    }
    return 0;
}
