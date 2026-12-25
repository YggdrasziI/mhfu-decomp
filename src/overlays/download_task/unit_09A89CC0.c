/* unit_09A89CC0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89CC0_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8E930_download_task(char *);

void func_09A89CC0_download_task(char *text)
{
    if (D_09AAE4D0_download_task->unk398 != 0) {
        func_09A8E930_download_task(text);
        D_09AAE4D0_download_task->unk398 = 0;
    }
}
