/* unit_09A8A7D0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A7D0_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern char D_09A9FC48_download_task[];
extern char D_09A9FC58_download_task[];
extern char D_09A9FC60_download_task[];
extern u8 D_09AB6910_download_task;
extern void func_09A8CE88_download_task(char **, char *, s32, s32);
extern s32 strncmp(char *, char *, u32);

s32 func_09A8A7D0_download_task(char **src, char *tag) {
    func_09A8CE88_download_task(src, (char *)D_09AAE4D0_download_task->unkF540, 0x100, 1);
    if (strncmp((char *)D_09AAE4D0_download_task->unkF540, D_09A9FC48_download_task, 9) == 0) {
        D_09AAE4D0_download_task->unkF644 = 1;
        D_09AB6910_download_task = 1;
    } else if (strncmp((char *)D_09AAE4D0_download_task->unkF540, D_09A9FC58_download_task, 6) == 0) {
        D_09AAE4D0_download_task->unkF644 = 1;
        D_09AB6910_download_task = 1;
    } else if (strncmp((char *)D_09AAE4D0_download_task->unkF540, D_09A9FC60_download_task, 5) == 0) {
        D_09AAE4D0_download_task->unkF644 = 0;
        D_09AB6910_download_task = 0;
    }
    return 0;
}
