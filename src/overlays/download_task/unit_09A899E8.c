/* unit_09A899E8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A899E8_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8CB68_download_task(char **, char *, s32, s32);

s32 func_09A899E8_download_task(char **src, void *elem) {
    func_09A8CB68_download_task(src, D_09AAE4D0_download_task->unk9D8.unk1.unk0, 0x100, 0);
    return 0;
}
