/* unit_09A89A68: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89A68_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern s32 func_09A8D2D8_download_task(char **);

s32 func_09A89A68_download_task(char **cur, char *text)
{
    u16 *v;

    D_09AAE4D0_download_task->unk9D8.unk1.unk200 = func_09A8D2D8_download_task(cur);
    v = &D_09AAE4D0_download_task->unk9D8.unk1.unk200;
    if (*v == 0) {
        *v = 0x10;
    }
    return 0;
}
