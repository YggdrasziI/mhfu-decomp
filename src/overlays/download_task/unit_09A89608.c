/* unit_09A89608: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89608_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8FE98_download_task(void *, u8);
extern void memset(void *, s32, s32);

s32 func_09A89608_download_task(char **src, void *elem) {
    func_09A8FE98_download_task(elem, 2);
    memset(D_09AAE4D0_download_task->unk7BC, 0, 0x112);
    return 0;
}
