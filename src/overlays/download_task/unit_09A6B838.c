/* unit_09A6B838: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B838_download_task.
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
#define U8(o) (*(u8 *)(G + (o)))
#define S8(o) (*(s8 *)(G + (o)))
#define S16(o) (*(s16 *)(G + (o)))
#define S32(o) (*(s32 *)(G + (o)))
#define PTR(o) (*(char **)(G + (o)))

extern void (*jtbl_09A9DA50_download_task[])(void);

void func_09A6B838_download_task(void) {
    jtbl_09A9DA50_download_task[U8(1)]();
}
