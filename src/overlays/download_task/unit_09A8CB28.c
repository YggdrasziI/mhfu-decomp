/* unit_09A8CB28: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8CB28_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

void func_09A8CB28_download_task(Unk09AAE4D0_CCB2 *r) {
    if (D_09AAE4D0_download_task->unk181 == 0) {
        if (D_09AAE4D0_download_task->unk17E < r->unkA + r->unk6) {
            D_09AAE4D0_download_task->unk17E = r->unkA + r->unk6;
        }
    }
}
