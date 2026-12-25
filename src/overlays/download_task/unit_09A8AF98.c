/* unit_09A8AF98: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8AF98_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8CAC0_download_task(s32);
extern void func_09A90A88_download_task(char *);
extern void func_09A90B50_download_task(Unk09AAE4D0_20A8 *);
extern s32 func_09A90CC0_download_task(Unk09AAE4D0_20A8 *);

void func_09A8AF98_download_task(char *src, char *out) {
    Unk09AAE4D0_20A8 *e = &D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C];

    D_09AAE4D0_download_task->unk185 = 0;
    func_09A8CAC0_download_task(e->unk53);
    func_09A90B50_download_task(e);
    func_09A90A88_download_task(D_09AAE4D0_download_task->unk9D8.unk4.unk10);
    func_09A90CC0_download_task(e);
}
