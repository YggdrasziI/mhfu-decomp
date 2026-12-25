/* unit_09A89E88: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89E88_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern int strcpy(char *, char *);
extern void func_09A8CE88_download_task(char **, char *, s32, s32);

s32 func_09A89E88_download_task(char **src, char *text) {
    func_09A8CE88_download_task(src, (char *)((u8 *)D_09AAE4D0_download_task->unkF540), 0x100, 0);
    if (*(u8 *)&D_09AAE4D0_download_task->unkF540[0] == 0) {
        return 0;
    }
    if (*(u8 *)&D_09AAE4D0_download_task->unkF540[0] == '#') {
        D_09AAE4D0_download_task->unk180 = 1;
        strcpy(D_09AAE4D0_download_task->unk49B, (char *)((u8 *)D_09AAE4D0_download_task->unkF540));
    } else {
        D_09AAE4D0_download_task->unk180 = 2;
        strcpy(D_09AAE4D0_download_task->unk59B, (char *)((u8 *)D_09AAE4D0_download_task->unkF540));
    }
    return 0;
}
