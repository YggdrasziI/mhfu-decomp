/* unit_09A8B438: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8B438_download_task.
 *
 * Page browser, page reading: an attribute kept as text.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8CB68_download_task(char **src, char *dst, s32 size, s32 mode);

s32 func_09A8B438_download_task(char **src) {
    func_09A8CB68_download_task(src, D_09AAE4D0_download_task->unk9D8.unk4.unk10, 0x100, 0);
    return 0;
}
