/* unit_09A6B200: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B200_download_task.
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

extern u8 D_09AB6920_download_task;
extern void (*D_09A9DA30_download_task[])(void);

extern void func_09A960B8_download_task(void);
extern void func_09A67CA8_download_task(void);
extern void func_09A6B430_download_task(void);

s32 func_09A6B200_download_task(void) {
    if (S8(0x8870) != 0) {
        S8(0x859) = 0;
    }
    func_09A960B8_download_task();
    func_09A67CA8_download_task();
    func_09A6B430_download_task();
    D_09A9DA30_download_task[D_09AB6920_download_task]();
    return S8(0x859);
}
