/* unit_09A6BBF0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6BBF0_download_task.
 */
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern void func_09A6CB90_download_task(void);
extern void func_09A73730_download_task(void);
extern s32 func_09A66940_download_task(char *);
extern void func_09A6BB60_download_task(void);
extern void func_09A78620_download_task(void);

void func_09A6BBF0_download_task(void) {
    func_09A6CB90_download_task();
    func_09A73730_download_task();
    if (func_09A66940_download_task((char *)&D_09AAD6E0_download_task->unk854) == 0) {
        func_09A6BB60_download_task();
    } else {
        func_09A78620_download_task();
    }
}
