/* unit_09A6C6A8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6C6A8_download_task.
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

typedef struct Page {
    char pad0[0x1];
    u8 step;          /* 0x01 */
    char pad2[0x24 - 0x2];
    s32 unk24;        /* 0x24 */
} Page;

extern Page *D_09AAD6E8_download_task;

extern void func_09A6CB90_download_task(void);
extern s32 func_09A68228_download_task(char *);
extern void func_09A6EE38_download_task(void);

void func_09A6C6A8_download_task(void) {
    func_09A6CB90_download_task();
    if (func_09A68228_download_task((char *)&D_09AAD6E0_download_task->unk854) != 0) {
        func_09A6EE38_download_task();
        D_09AAD6E0_download_task->unk1 = 5;
        D_09AAD6E0_download_task->unk740 = 7;
        D_09AAD6E8_download_task->step = 10;
    }
}
