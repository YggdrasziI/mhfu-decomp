/* unit_09A88A50: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88A50_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern void func_09A8FE98_download_task(u8 *, u8);

s32 func_09A88A50_download_task(s32 arg0, u8 *arg1) {
    Unk09AAE4D0_20A8 *e;
    u8 n;

    func_09A8FE98_download_task(arg1, 2);
    e = &D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C];
    n = e->unk55 & 0xF;
    if (n != 0) {
        n--;
        e->unk55 = (e->unk55 & 0xF0) | n;
    }
    return 0;
}
