/* unit_09A88F90: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88F90_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern s32 func_09A8D2D8_download_task(char **);

s32 func_09A88F90_download_task(char **arg0, s32 arg1) {
    D_09AAE4D0_download_task->unk9D8.unk2.unk300 = func_09A8D2D8_download_task(arg0);
    return 0;
}
