/* unit_09A8A948: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A948_download_task.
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

s32 func_09A8A948_download_task(char **src, char *tag) {
    func_09A8FE98_download_task(tag, 1);
    D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C].unk54 |= 1;
    D_09AAE4D0_download_task->unk184 = 1;
    func_09A8FE98_download_task(tag, 1);
    return 0;
}
