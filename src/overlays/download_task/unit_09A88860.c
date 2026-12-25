/* unit_09A88860: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88860_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8FE98_download_task(char *, u8);
extern void func_09A8CAC0_download_task(s32);

s32 func_09A88860_download_task(char *arg0, char *buf) {
    Unk09AAE4D0_20A8 *e;

    func_09A8FE98_download_task(buf, 0);
    e = &D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C];
    if (e->unk53 != 0) {
        e->unk53--;
    }
    func_09A8CAC0_download_task(e->unk53);
    return 0;
}
