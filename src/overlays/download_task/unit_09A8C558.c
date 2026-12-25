/* unit_09A8C558: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8C558_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

void func_09A8CE88_download_task(u8 **src, u8 *dst, s32 size, s32 state);
s32 func_09A8CE90_download_task(u8 *str);

s32 func_09A8C558_download_task(u8 **src) {
    u8 *p;

    func_09A8CE88_download_task(src, ((u8 *)D_09AAE4D0_download_task->unkF540), 0x100, 0);
    if (D_09AAE4D0_download_task->unk181 != -10) {
        return 0;
    }
    p = ((u8 *)D_09AAE4D0_download_task->unkF540);
    if (*p == 0) {
        return 0;
    }
    if (*p == 0) {
        return 0;
    }
    D_09AAE4D0_download_task->unk6B4 = func_09A8CE90_download_task(p);
    return 0;
}
