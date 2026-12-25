/* unit_09A8A678: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A678_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void memset(void *, s32, s32);

s32 func_09A8A678_download_task(char **src, char *tag) {
    memset(&D_09AAE4D0_download_task->unk8D0, 0, 0x108);
    return 0;
}
