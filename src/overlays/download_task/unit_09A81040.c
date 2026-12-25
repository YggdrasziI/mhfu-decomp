/* unit_09A81040: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A81040_download_task.
 */
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern void *memset(void *, int, unsigned);
extern int strcpy(char *, char *);

void func_09A81040_download_task(s32 n, char *src) {
    memset(D_09AAD6E0_download_task->unk42, 0, 0x100);
    strcpy(D_09AAD6E0_download_task->unk42, src);
    if (n == 0) {
        D_09AAD6E0_download_task->unk3C = 0x3C;
    } else {
        D_09AAD6E0_download_task->unk3C = (n * 16 - n) * 4;
    }
}
