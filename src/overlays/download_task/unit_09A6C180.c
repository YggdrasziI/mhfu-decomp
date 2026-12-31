/* unit_09A6C180: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6C180_download_task.
 */
#include "unk_types_download_task.h"
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;

extern Unk09B895C0 D_09B895C0_download_task[];
extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern char D_09A9DAF8_download_task[];
extern char *strstr(char *, char *);
extern s64 sceKernelGetSystemTimeWide(void);
extern void func_09A68570_download_task(void);
extern void func_09A786B8_download_task(void);
extern void func_09A6BB88_download_task(void);
extern s32 func_09A6EF88_download_task(void);
extern void func_09A97748_download_task(s32, void *);
extern void func_09A6CB90_download_task(void);
extern s32 func_09A6FDF0_download_task(void);

void func_09A6C180_download_task(void) {
    if (D_09AAD6E0_download_task->unk37 == 8) {
        if (((D_09AAD6E0_download_task->unk20 & 0x20) >> 5) != 0 && D_09AAD6E0_download_task->unk3A == 0 && (D_09B895C0_download_task[0].unk4 & 8) != 0 && D_09AAD6E0_download_task->unk740 == 1) {
            func_09A68570_download_task();
            func_09A786B8_download_task();
            func_09A6BB88_download_task();
            return;
        }
        func_09A6EF88_download_task();
    } else if (D_09AAD6E0_download_task->unk8995 == 1) {
        if (strstr(D_09AAD6E0_download_task->unk42, D_09A9DAF8_download_task) != 0) {
            Unk09AAD6E0 *g;

            func_09A97748_download_task(0x14, 0);
            g = D_09AAD6E0_download_task;
            g->unk89A0 = sceKernelGetSystemTimeWide();
            g->unk8995 = 2;
            func_09A97748_download_task(0x2D, &D_09AAD6E0_download_task->unk8998);
        } else {
            D_09AAD6E0_download_task->unk8995 = 0;
        }
    }
    func_09A6CB90_download_task();
    func_09A6FDF0_download_task();
}
