/* unit_09A89E28: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89E28_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8FE98_download_task(char *, u8);

s32 func_09A89E28_download_task(char **cur, char *text)
{
    D_09AAE4D0_download_task->unk180 = 0;
    D_09AAE4D0_download_task->unk6AB = 0;
    D_09AAE4D0_download_task->unkF643 = 0;
    D_09AAE4D0_download_task->unk69B[0] = 0;
    func_09A8FE98_download_task(text, 0);
    return 0;
}
