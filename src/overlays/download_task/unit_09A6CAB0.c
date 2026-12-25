/* unit_09A6CAB0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6CAB0_download_task.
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
extern s32 func_09A6EA70_download_task(void);
extern void func_09A78910_download_task(u8);
extern void func_09A78758_download_task(void);
extern void func_09A787B8_download_task(char *);
extern char *func_09A668A8_download_task(void);
extern void func_09A786B8_download_task(void);

void func_09A6CAB0_download_task(void) {
    func_09A6CB90_download_task();
    switch ((s8)func_09A6EA70_download_task()) {
    case -2:
    case 2:
        func_09A78910_download_task(3);
        func_09A78758_download_task();
        D_09AAD6E0_download_task->unk1 = 2;
        break;
    case -1:
        func_09A78910_download_task(3);
        func_09A787B8_download_task(func_09A668A8_download_task());
        func_09A786B8_download_task();
        break;
    case 0:
        break;
    case 1:
        func_09A78910_download_task(3);
        D_09AAD6E0_download_task->unk1 = 2;
        D_09AAD6E0_download_task->unk37 = 3;
        break;
    }
}
