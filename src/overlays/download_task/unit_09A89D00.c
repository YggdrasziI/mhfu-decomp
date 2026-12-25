/* unit_09A89D00: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89D00_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A89CC0_download_task(char *);
extern void *memset(void *, s32, u32);

s32 func_09A89D00_download_task(char **cur, char *text)
{
    func_09A89CC0_download_task(text);
    D_09AAE4D0_download_task->unk398 = 1;
    memset(D_09AAE4D0_download_task->unk39A, 0, 0x101);
    D_09AAE4D0_download_task->unk4 = 0;
    *text = 0;
    return 0;
}
