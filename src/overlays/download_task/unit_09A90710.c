/* unit_09A90710: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A90710_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
#define G D_09AAE4D0_download_task

extern void *memset(void *, s32, u32);

void func_09A90710_download_task(void) {
    memset(&G->unk6AC, 0, 0x110);
    G->unk6B4 = -1;
    G->unk184 = 0;
}
