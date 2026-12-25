/* unit_09A8B010: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8B010_download_task.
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

s32 func_09A8B010_download_task(char *src) {
    u8 c;

    func_09A8CE88_download_task(src, ((u8 *)D_09AAE4D0_download_task->unkF540), 0x100, 0);
    if (D_09AAE4D0_download_task->unk181 != -10) {
        return 0;
    }
    c = *(u8 *)&D_09AAE4D0_download_task->unkF540[0];
    if (c == 0) {
        return 0;
    }
    if (c < '0' || c > '9') {
        D_09AAE4D0_download_task->unk9D8.unk4.unk110 = 2;
        return 0;
    }
    D_09AAE4D0_download_task->unk9D8.unk4.unk110 = func_09A8D0C0_download_task(((u8 *)D_09AAE4D0_download_task->unkF540), 0);
    if (D_09AAE4D0_download_task->unk9D8.unk4.unk110 != 0) {
        D_09AAE4D0_download_task->unk9D8.unk4.unk110++;
    }
    return 0;
}
