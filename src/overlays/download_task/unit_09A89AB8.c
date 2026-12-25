/* unit_09A89AB8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89AB8_download_task.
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

s32 func_09A89AB8_download_task(char **cur, char *text)
{
    u16 *v = &D_09AAE4D0_download_task->unk9D8.unk1.unk202;

    *v = func_09A8D2D8_download_task(cur);
    if (*v) {
        if (*v > 0x100) {
            *v = 0x100;
        }
    } else {
        *v = 0x100;
    }
    return 0;
}
