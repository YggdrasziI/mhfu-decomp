/* unit_09A89678: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89678_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8CE88_download_task(char **, char *, s32, s32);
extern s32 strncmp(char *, char *, u32);
extern char D_09A9FC00_download_task[];

s32 func_09A89678_download_task(char **src, void *elem) {
    func_09A8CE88_download_task(src, D_09AAE4D0_download_task->unkF540, 0x100, 1);
    if (strncmp(D_09AAE4D0_download_task->unkF540, D_09A9FC00_download_task, 4) == 0) {
        D_09AAE4D0_download_task->unk8CC = 1;
    }
    return 0;
}
