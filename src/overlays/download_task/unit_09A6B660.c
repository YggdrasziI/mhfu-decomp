/* unit_09A6B660: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B660_download_task.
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

typedef struct {
    s32 f[2];
} Slot;

extern Slot D_09B8C628_download_task[];

extern void memset(void *, s32, s32);
extern void func_09A96408_download_task(void);
extern void func_09A6B600_download_task(void);
extern void func_09A95C98_download_task(void);

void func_09A6B660_download_task(void) {
    u16 i;

    func_09A96408_download_task();
    memset(G + 0x748, 0, 0x100);
    memset(G + 0x854, 0, 4);
    memset(G + 0x644, 0, 0x50);
    func_09A6B600_download_task();
    memset(G + 0x694, 0, 0x28);
    memset(G + 0x6BC, 0, 0x28);
    memset(G + 0x6E4, 0, 0x50);
    memset(G + 0x860, 0, 0x8000);
    PTR(0x8864) = G + 0x860;
    U8(0x860) = 0;
    PTR(0x8864)++;
    for (i = 2; i < 0x10; i++) {
        memset(&D_09B8C628_download_task[i], 0, 8);
    }
    U8(0x3A) = 10;
    U8(0x36) = 0;
    U8(0x32) = 0;
    U8(0x33) = 0;
    S32(4) = 0;
    S32(8) = 0;
    S32(0xC) = 0x1D0;
    S32(0x10) = 0xEC;
    S16(0x734) = 0;
    U8(0x85F) = 0;
    func_09A95C98_download_task();
}
