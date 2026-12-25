/* unit_09A89578: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89578_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8CE88_download_task(char **, char *, s32, s32);
extern s32 func_09A8CE90_download_task(char *);

s32 func_09A89578_download_task(char **src, void *elem) {
    func_09A8CE88_download_task(src, D_09AAE4D0_download_task->unkF540, 0x14, 0);
    if (*(u8 *)D_09AAE4D0_download_task->unkF540 == 0) {
        return 0;
    }
    D_09AAE4D0_download_task->unk18C.unk108 = func_09A8CE90_download_task(D_09AAE4D0_download_task->unkF540);
    return 0;
}
