/* unit_09A6B3B8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B3B8_download_task.
 */
#include "unk_download.h"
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
#define U8(o) (*(u8 *)(G + (o)))
#define S8(o) (*(s8 *)(G + (o)))
#define S16(o) (*(s16 *)(G + (o)))
#define S32(o) (*(s32 *)(G + (o)))
#define PTR(o) (*(char **)(G + (o)))

extern Unk09B950F0 *D_09AAD8A8_download_task[];

char *func_09A6B3B8_download_task(void) {
    s8 *p = (s8 *)D_09AAD8A8_download_task[S16(0x8878)]->unk40;

    for (;; p++) {
        if (*p == 0) {
            p--;
            break;
        }
    }
    for (;;) {
        if (*p == '/' || *p == ':' || *p == 0) {
            break;
        }
        p--;
    }
    return (char *)(p + 1);
}
