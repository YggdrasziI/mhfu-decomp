/* unit_09A8B1D8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8B1D8_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8CE88_download_task(char *, u8 *, s32, s32);
extern s32 func_09A8D0C0_download_task(u8 *, s32);

s32 func_09A8B1D8_download_task(char *src) {
    char *p;
    s32 size = 0;

    func_09A8CE88_download_task(src, ((u8 *)D_09AAE4D0_download_task->unkF540), 0x100, 0);
    if (D_09AAE4D0_download_task->unk181 != -10) {
        return 0;
    }
    if (*(u8 *)&D_09AAE4D0_download_task->unkF540[0] == 0) {
        return 0;
    }
    p = (char *)D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C].unk0;
    if (p != 0) {
        size = *(u16 *)(p + 0x20);
    }
    *(s16 *)&D_09AAE4D0_download_task->unk9D8.unk0.unk4 = func_09A8D0C0_download_task(((u8 *)D_09AAE4D0_download_task->unkF540), size);
    return 0;
}
