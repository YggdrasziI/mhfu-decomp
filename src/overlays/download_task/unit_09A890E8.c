/* unit_09A890E8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A890E8_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern void memset(void *, s32, s32);

s32 func_09A890E8_download_task(void) {
    memset(D_09AAE4D0_download_task->unkEDAC, 0, 0x100);
    return 0;
}
