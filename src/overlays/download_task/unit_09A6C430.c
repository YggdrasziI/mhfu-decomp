/* unit_09A6C430: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6C430_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern Unk09AAD6E8 *D_09AAD6E8_download_task;

extern void func_09A6CB90_download_task(void);
extern s32 func_09A6F8F0_download_task(void);
extern void func_09A6EE38_download_task(void);
extern void func_09A97748_download_task(s32, void *);
extern s32 func_09A6FDF0_download_task(void);

void func_09A6C430_download_task(void) {
    func_09A6CB90_download_task();
    if (D_09AAD6E0_download_task->unk37 == 8) {
        if ((s8)func_09A6F8F0_download_task() == -1) {
            func_09A6EE38_download_task();
            D_09AAD6E0_download_task->unk1 = 5;
            D_09AAD6E0_download_task->unk740 = 9;
            D_09AAD6E8_download_task->unk1 = 10;
            return;
        }
    } else {
        func_09A6EE38_download_task();
        D_09AAD6E0_download_task->unk1 = 5;
        D_09AAD6E0_download_task->unk740 = 7;
        D_09AAD6E8_download_task->unk1 = 10;
        func_09A97748_download_task(0x23, 0);
    }
    func_09A6FDF0_download_task();
}
