/* unit_09A8B298: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8B298_download_task.
 *
 * Page browser, page reading: an attribute kept as a 16-bit number.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8CE88_download_task(char **src, char *dst, s32 size, s32 mode);
extern s32 func_09A8D0C0_download_task(char *text, s32 arg1);

s32 func_09A8B298_download_task(char **src) {
    func_09A8CE88_download_task(src, D_09AAE4D0_download_task->unkF540, 0x100, 0);
    if (D_09AAE4D0_download_task->unk181 != -10) {
        return 0;
    }
    if (*(u8 *)D_09AAE4D0_download_task->unkF540 == 0) {
        return 0;
    }
    D_09AAE4D0_download_task->unk9D8.unk4.unk6 = func_09A8D0C0_download_task(D_09AAE4D0_download_task->unkF540, 0);
    return 0;
}
