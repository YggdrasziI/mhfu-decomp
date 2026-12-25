/* unit_09A8C418: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8C418_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
void func_09A8CE88_download_task(char *, u8 *, s32, s32);
s32 func_09A8D0C0_download_task(u8 *, s32);

s32 func_09A8C418_download_task(char *tag, char *out) {
    func_09A8CE88_download_task(tag, ((u8 *)D_09AAE4D0_download_task->unkF540), 0x100, 0);
    if (D_09AAE4D0_download_task->unk181 != -10) {
        return 0;
    }
    if (*(u8 *)&D_09AAE4D0_download_task->unkF540[0] == 0) {
        return 0;
    }
    D_09AAE4D0_download_task->unk6B0 = func_09A8D0C0_download_task(((u8 *)D_09AAE4D0_download_task->unkF540), 0);
    if (D_09AAE4D0_download_task->unk6B0 == 1) {
        D_09AAE4D0_download_task->unk6B0 = 0;
    }
    return 0;
}
