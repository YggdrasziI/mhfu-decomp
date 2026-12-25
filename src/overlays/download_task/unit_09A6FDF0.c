/* unit_09A6FDF0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6FDF0_download_task.
 */
#include "unk_download.h"
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern Unk09AAD6E8 *D_09AAD6E8_download_task;

extern void func_09A94128_download_task(char *, char *);
extern void func_09A6BB88_download_task(void);
extern void func_09A785E8_download_task(void);

s32 func_09A6FDF0_download_task(void) {
    if (D_09AAD6E0_download_task->unk3A != 0) {
        D_09AAD6E0_download_task->unk3A--;
    }
    if (D_09AAD6E0_download_task->unk3C > 0) {
        if (D_09AAD6E0_download_task->unk73D != 0) {
            return 0;
        }
        if (D_09AAD6E0_download_task->unk73F != 2) {
            return 0;
        }
        if (D_09AAD6E0_download_task->unk740 != 1) {
            return 0;
        }
        if (--D_09AAD6E0_download_task->unk3C == 0) {
            func_09A94128_download_task((char *)&D_09AAD6E0_download_task->unk854, D_09AAD6E0_download_task->unk42);
            func_09A6BB88_download_task();
            func_09A785E8_download_task();
            return 1;
        }
    }
    if (D_09AAD6E0_download_task->unk3E > 0) {
        D_09AAD6E0_download_task->unk3E--;
    } else {
        D_09AAD6E8_download_task->unk5 = 0;
    }
    return 0;
}
