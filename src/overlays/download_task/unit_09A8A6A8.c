/* unit_09A8A6A8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A6A8_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern char D_09A9FC40_download_task[];
extern void func_09A8CE88_download_task(char **, char *, s32, s32);
extern s32 strncmp(char *, char *, u32);

s32 func_09A8A6A8_download_task(char **src, char *tag) {
    func_09A8CE88_download_task(src, (char *)D_09AAE4D0_download_task->unkF540, 0x100, 1);
    if (strncmp((char *)D_09AAE4D0_download_task->unkF540, D_09A9FC40_download_task, 7) == 0) {
        D_09AAE4D0_download_task->unk9D4 = 1;
    }
    return 0;
}
