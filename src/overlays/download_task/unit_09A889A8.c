/* unit_09A889A8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A889A8_download_task.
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
extern void func_09A8D9C0_download_task(char *);

s32 func_09A889A8_download_task(char *arg0, char *buf) {
    Unk09AAE4D0_20A8 *e;
    u8 n;

    func_09A8FE98_download_task(buf, 2);
    e = &D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C];
    n = e->unk55 & 0xF;
    if (n != 0xF) {
        n++;
        e->unk55 = (e->unk55 & 0xF0) | n;
    }
    if (D_09AAE4D0_download_task->unkCC88 != 0) {
        func_09A8D9C0_download_task(((char *)&D_09AAE4D0_download_task->unkCCB2[1].unk0));
    }
    return 0;
}
