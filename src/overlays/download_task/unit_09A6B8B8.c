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
#define U8(o) (*(u8 *)(G + (o)))
#define S8(o) (*(s8 *)(G + (o)))
#define S16(o) (*(s16 *)(G + (o)))
#define S32(o) (*(s32 *)(G + (o)))
#define PTR(o) (*(char **)(G + (o)))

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
        U8(0x73B) = 2;
        U8(0x73A) = 2;
        U8(0x73C) = 1;
        func_09A787B8_download_task(D_09AA8D68_download_task);
        S32(0x10) = 0;
        S32(8) = 0;
        func_09A70218_download_task();
        U8(0x37) = 0;
        U8(0x73F) = 2;
        func_09A95C58_download_task(0x14, 0xFF000001);
        func_09A97748_download_task(9, 0);
        U8(1)++;
    }
}
