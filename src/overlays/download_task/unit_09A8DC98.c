/* unit_09A8DC98: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8DC98_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

void func_09A8DC98_download_task(Unk09AAE4D0_1108 **line) {
    if (D_09AAE4D0_download_task->unk182++ >= 999) {
        D_09AAE4D0_download_task->unk182 = 999;
    } else {
        (*line)++;
    }
}
