/* unit_09A6C328: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6C328_download_task.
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
extern s32 func_09A6EF88_download_task(void);
extern void func_09A6F260_download_task(void);

void func_09A6C328_download_task(void) {
    s16 *p;
    u8 *q;

    func_09A6CB90_download_task();
    switch (D_09AAD6E0_download_task->unk37) {
    case 8:
    case 9:
        if ((s8)func_09A6EF88_download_task() == 0) {
            return;
        }
        break;
    }

    p = &D_09AAD6E0_download_task->unk2A;
    if (*p == 0) {
        *p = 1;
    }
    p = &D_09AAD6E0_download_task->unk2E;
    if (*p == 0) {
        *p = 1;
    }
    D_09AAD6E0_download_task->unk2C = 0x10;
    D_09AAD6E0_download_task->unk30 = 0x10;
    q = &D_09AAD6E0_download_task->unk740;
    switch (*q) {
    case 2:
    case 3:
        *q = 1;
        break;
    }
    D_09AAD6E0_download_task->unk1++;
    func_09A6F260_download_task();
}
