/* unit_09A88940: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88940_download_task.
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

s32 func_09A88940_download_task(char *arg0, char *buf) {
    func_09A8FE98_download_task(buf, 0);
    D_09AAE4D0_download_task->unk178 = 1;
    return 0;
}
