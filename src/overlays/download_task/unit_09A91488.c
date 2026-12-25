/* unit_09A91488: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91488_download_task.
 * Current box and its parent, -1 without a parent.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

s32 func_09A91488_download_task(Unk09AAE4D0_20A8 **b, Unk09AAE4D0_20A8 **p) {
    *b = &*(Unk09AAE4D0_20A8 *)&D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C].unk0;
    *p = (*b)->unk0;
    return *p == 0 ? -1 : 0;
}
