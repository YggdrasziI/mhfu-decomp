/* unit_09A88CC0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88CC0_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern void func_09A8FE98_download_task(u8 *, u8);

s32 func_09A88CC0_download_task(s32 arg0, u8 *arg1) {
    func_09A8FE98_download_task(arg1, 2);
    if (D_09AAE4D0_download_task->unk185 == 0) {
        if (D_09AAE4D0_download_task->unk1108[D_09AAE4D0_download_task->unk182 - 1].unk0 != 0) {
            func_09A8FE98_download_task(arg1, 1);
        }
        D_09AAE4D0_download_task->unk185 = 1;
    }
    return 0;
}
