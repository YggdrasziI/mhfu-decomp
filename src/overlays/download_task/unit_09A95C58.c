/* unit_09A95C58: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A95C58_download_task.
 */
#include "unk_browser.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09A95C50_download_task(void (*)(void));
extern void func_09A963E0_download_task(void);
extern Unk09AAD6E0 *D_09AAD6E0_download_task;

s32 func_09A95C58_download_task(s32 event, s32 value) {
    switch (event) {
    case 0x14:
        D_09AAD6E0_download_task->unk850 = value;
        func_09A95C50_download_task(func_09A963E0_download_task);
        break;
    }
    return 1;
}
