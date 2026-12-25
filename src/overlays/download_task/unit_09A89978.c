/* unit_09A89978: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89978_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8CE88_download_task(char **, char *, s32, s32);
extern s32 func_09A8D380_download_task(char *, void *, u16);
extern char D_09A9F7A8_download_task[];

s32 func_09A89978_download_task(char **src, void *elem) {
    func_09A8CE88_download_task(src, D_09AAE4D0_download_task->unkF540, 0x100, 0);
    if (*(u8 *)D_09AAE4D0_download_task->unkF540 == 0) {
        return 0;
    }
    D_09AAE4D0_download_task->unk9D8.unk1.unk204 = func_09A8D380_download_task(D_09AAE4D0_download_task->unkF540, D_09A9F7A8_download_task, 9);
    return 0;
}
