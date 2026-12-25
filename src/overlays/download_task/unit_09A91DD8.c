/* unit_09A91DD8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91DD8_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

void func_09A91DD8_download_task(Unk09AAE4D0_20A8 **out) {
    D_09AAE4D0_download_task->unkCC8C = D_09AAE4D0_download_task->unkCC92[D_09AAE4D0_download_task->unkCC88];
    *out = &D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C];
}
