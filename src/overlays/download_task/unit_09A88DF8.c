/* unit_09A88DF8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88DF8_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern void func_09A8FE98_download_task(u8 *, u8);
extern void func_09A8D9C0_download_task(char *);

s32 func_09A88DF8_download_task(s32 arg0, u8 *arg1) {
    Unk09AAE4D0_20A8 *e;

    func_09A8FE98_download_task(arg1, 1);
    e = &D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C];
    if (D_09AAE4D0_download_task->unkCC88 != 0) {
        func_09A8D9C0_download_task(((char *)&D_09AAE4D0_download_task->unkCCB2[1].unk0));
    }
    e->unk42 = 60;
    return 0;
}
