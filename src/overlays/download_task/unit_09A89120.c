/* unit_09A89120: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89120_download_task.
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

s32 func_09A89120_download_task(void) {
    memset(&D_09AAE4D0_download_task->unk9D8.unk3, 0, sizeof(Unk09AAE4D0_9D8_3));
    return 0;
}
