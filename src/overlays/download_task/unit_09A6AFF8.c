/* unit_09A6AFF8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6AFF8_download_task.
 */
#include "unk_download.h"
#include "unk_types_download_task.h"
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
extern s32 D_09AAE4F0_download_task;
extern u8 D_09AB6920_download_task;
extern u8 D_09AB6918_download_task;
extern char D_09B8C6D8_download_task[];
extern char D_09B8C6A8_download_task[];
extern Unk09B8C628 D_09B8C628_download_task[];
extern char D_09AA8E68_download_task[];
extern Unk09AAD6E8 *D_09AAD6E8_download_task;
extern Unk09B950F0 *D_09AAD8A8_download_task[];

extern void strncpy(char *, char *, s32);
extern void func_09A97748_download_task(s32, s32 *);
extern s32 func_09A95B30_download_task(char *);
extern void memset(void *, s32, s32);
extern void func_09A65F68_download_task(void);
extern void func_09A93B88_download_task(void);
extern void func_09A95BE0_download_task(void);
extern void func_09A95BF0_download_task(void);
extern void func_09A96428_download_task(void);
extern void func_09A6CD88_download_task(void);
extern void func_09A6B320_download_task(void);
extern void func_09A82698_download_task(void);
extern void func_09A73820_download_task(void);

void func_09A6AFF8_download_task(char *arg0, u8 arg1) {
    u16 i;

    strncpy(D_09AA8D68_download_task, arg0, 0xFF);
    func_09A97748_download_task(0x27, &D_09AAE4F0_download_task);
    func_09A95B30_download_task(D_09AA8D68_download_task);
    D_09AB6920_download_task = 0;
    memset(D_09B8C6D8_download_task, 0, sizeof(Unk09AAD6E0));
    func_09A65F68_download_task();
    func_09A93B88_download_task();
    func_09A95BE0_download_task();
    func_09A95BF0_download_task();
    func_09A96428_download_task();
    memset(D_09B8C6A8_download_task, 0, 0x2C);
    D_09AAD6E0_download_task = (Unk09AAD6E0 *)D_09B8C6D8_download_task;
    D_09AAD6E8_download_task = (Unk09AAD6E8 *)D_09B8C6A8_download_task;
    memset(D_09B8C628_download_task, 0, 0x80);
    func_09A6CD88_download_task();
    for (i = 0; i < 0x2F7; i++) {
        D_09AAD8A8_download_task[i] = 0;
    }
    func_09A6B320_download_task();
    if (arg1 == 1) {
        D_09AAD6E0_download_task->unk38 = 1;
        D_09AAD6E0_download_task->unk14 = 0xFF000001;
    } else {
        D_09AAD6E0_download_task->unk38 = 0;
        D_09AAD6E0_download_task->unk14 = 0xFF000001;
    }
    D_09AAD6E0_download_task->unk85D = 1;
    D_09AAD6E0_download_task->unk20 = 0x2EF;
    D_09AAD6E0_download_task->unk8864 = G + 0x860;
    func_09A82698_download_task();
    func_09A73820_download_task();
    memset(D_09AA8E68_download_task, 0, 0x50);
    D_09AB6918_download_task = 0;
}
