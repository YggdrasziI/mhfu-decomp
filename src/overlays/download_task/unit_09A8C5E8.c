/* unit_09A8C5E8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8C5E8_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

s32 func_09A8C5E8_download_task(void) {
    if (D_09AAE4D0_download_task->unk181 != -10) {
        return 0;
    }
    D_09AAE4D0_download_task->unk7B8 = 2;
    return 0;
}
