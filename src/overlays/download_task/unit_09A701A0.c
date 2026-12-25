/* unit_09A701A0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A701A0_download_task.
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

extern void func_09A788E0_download_task(s32);

void func_09A701A0_download_task(void) {
    if (D_09AAD6E0_download_task->unk3A > 0) {
        return;
    }
    if (D_09AAD6E0_download_task->unk85A != 0) {
        func_09A788E0_download_task(-1);
    } else {
        func_09A788E0_download_task(1);
    }
}
