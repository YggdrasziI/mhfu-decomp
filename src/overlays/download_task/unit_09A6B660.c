/* unit_09A6B660: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B660_download_task.
 */
#include "unk_browser.h"
#include "unk_types_download_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* The module's main state block. */
extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern Unk09B8C628 D_09B8C628_download_task[];

extern void memset(void *, s32, s32);
extern void func_09A96408_download_task(void);
extern void func_09A6B600_download_task(void);
extern void func_09A95C98_download_task(void);

void func_09A6B660_download_task(void) {
    u16 i;

    func_09A96408_download_task();
    memset(D_09AAD6E0_download_task->unk748, 0, sizeof(D_09AAD6E0_download_task->unk748));
    memset(&D_09AAD6E0_download_task->unk854, 0, sizeof(D_09AAD6E0_download_task->unk854));
    memset(D_09AAD6E0_download_task->unk644, 0, sizeof(D_09AAD6E0_download_task->unk644));
    func_09A6B600_download_task();
    memset(D_09AAD6E0_download_task->unk694, 0, sizeof(D_09AAD6E0_download_task->unk694));
    memset(D_09AAD6E0_download_task->unk6BC, 0, sizeof(D_09AAD6E0_download_task->unk6BC));
    memset(D_09AAD6E0_download_task->unk6E4, 0, sizeof(D_09AAD6E0_download_task->unk6E4));
    memset(D_09AAD6E0_download_task->unk860, 0, sizeof(D_09AAD6E0_download_task->unk860));
    D_09AAD6E0_download_task->unk8864 = D_09AAD6E0_download_task->unk860;
    D_09AAD6E0_download_task->unk860[0] = 0;
    D_09AAD6E0_download_task->unk8864++;
    for (i = 2; i < 0x10; i++) {
        memset(&D_09B8C628_download_task[i], 0, 8);
    }
    D_09AAD6E0_download_task->unk3A = 10;
    D_09AAD6E0_download_task->unk36 = 0;
    D_09AAD6E0_download_task->unk32 = 0;
    D_09AAD6E0_download_task->unk33 = 0;
    D_09AAD6E0_download_task->unk4 = 0;
    D_09AAD6E0_download_task->unk8 = 0;
    D_09AAD6E0_download_task->unkC = 0x1D0;
    D_09AAD6E0_download_task->unk10 = 0xEC;
    D_09AAD6E0_download_task->unk734 = 0;
    D_09AAD6E0_download_task->unk85F = 0;
    func_09A95C98_download_task();
}
