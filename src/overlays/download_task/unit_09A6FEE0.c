/* unit_09A6FEE0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6FEE0_download_task.
 */
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern void (*D_09A9DB70_download_task[])(void);
extern s32 func_09A95C58_download_task(s32, s32);

void func_09A6FEE0_download_task(void) {
    D_09A9DB70_download_task[D_09AAD6E0_download_task->unk1]();
    func_09A95C58_download_task(0x14, 0xFF000001);
    if (D_09AAD6E0_download_task->unk3A > 0) {
        D_09AAD6E0_download_task->unk3A--;
    }
}
