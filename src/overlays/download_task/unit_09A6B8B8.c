/* unit_09A6B8B8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B8B8_download_task.
 */
#include "unk_browser.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* The module's main state block, reached by raw offsets. */
extern Unk09AAD6E0 *D_09AAD6E0_download_task;
#define G (char *)D_09AAD6E0_download_task

extern char D_09AA8D68_download_task[];

extern s32 func_09A95CA8_download_task(char *);
extern void func_09A95D38_download_task(void);
extern void func_09A787B8_download_task(char *);
extern void func_09A70218_download_task(void);
extern s32 func_09A95C58_download_task(s32, s32);
extern void func_09A97748_download_task(s32, s32 *);

void func_09A6B8B8_download_task(char *arg0) {
    if (func_09A95CA8_download_task(arg0) == 0) {
        func_09A95D38_download_task();
        D_09AAD6E0_download_task->unk73B = 2;
        D_09AAD6E0_download_task->unk73A = 2;
        D_09AAD6E0_download_task->unk73C = 1;
        func_09A787B8_download_task(D_09AA8D68_download_task);
        D_09AAD6E0_download_task->unk10 = 0;
        D_09AAD6E0_download_task->unk8 = 0;
        func_09A70218_download_task();
        D_09AAD6E0_download_task->unk37 = 0;
        D_09AAD6E0_download_task->unk73F = 2;
        func_09A95C58_download_task(0x14, 0xFF000001);
        func_09A97748_download_task(9, 0);
        D_09AAD6E0_download_task->unk1++;
    }
}
