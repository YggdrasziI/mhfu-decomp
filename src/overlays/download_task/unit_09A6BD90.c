/* unit_09A6BD90: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6BD90_download_task.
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

extern char D_09A9DAD0_download_task[];
extern int strcmp(char *, char *);
extern void func_09A6CB90_download_task(void);
extern void func_09A94168_download_task(void);
extern void func_09A93B88_download_task(void);
extern void func_09A93BA8_download_task(s32);
extern char *func_09A668A8_download_task(void);

void func_09A6BD90_download_task(void) {
    func_09A6CB90_download_task();
    func_09A94168_download_task();
    func_09A93B88_download_task();
    func_09A93BA8_download_task((s32)D_09AAD6E0_download_task->unk8860);
    D_09AAD6E0_download_task->unk858 = 0;
    if (strcmp(func_09A668A8_download_task(), D_09A9DAD0_download_task) == 0) {
        D_09AAD6E0_download_task->unk858 = 1;
    }
    D_09AAD6E0_download_task->unk39 = 0;
    D_09AAD6E0_download_task->unk37 = 3;
    D_09AAD6E0_download_task->unk1++;
}
