/* unit_09A701F0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A701F0_download_task.
 */
#include "unk_download.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAD6E8 *D_09AAD6E8_download_task;

extern void (*jtbl_09A9DB88_download_task[])(void);

void func_09A701F0_download_task(void) {
    jtbl_09A9DB88_download_task[D_09AAD6E8_download_task->unk0]();
}
