/* unit_09A8A718: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A718_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8CE88_download_task(char **, char *, s32, s32);
extern s32 func_09A8D0C0_download_task(char *, s32);

s32 func_09A8A718_download_task(char **src, char *tag) {
    if (D_09AAE4D0_download_task->unk9D4 != 0) {
        func_09A8CE88_download_task(src, (char *)((u8 *)D_09AAE4D0_download_task->unkF540), 0x100, 2);
        if (*(u8 *)&D_09AAE4D0_download_task->unkF540[0] == 0) {
            return 0;
        }
        D_09AAE4D0_download_task->unk8D0 = func_09A8D0C0_download_task((char *)((u8 *)D_09AAE4D0_download_task->unkF540), 0);
    }
    return 0;
}
