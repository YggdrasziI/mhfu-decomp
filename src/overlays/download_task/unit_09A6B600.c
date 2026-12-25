/* unit_09A6B600: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B600_download_task.
 */
#include "unk_download.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09B950F0 *D_09AAD8A8_download_task[];
extern void func_09A6B5C0_download_task(u16);

void func_09A6B600_download_task(void) {
    u16 i;

    for (i = 0; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0) {
            break;
        }
        func_09A6B5C0_download_task(i);
    }
}
