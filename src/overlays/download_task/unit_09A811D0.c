/* unit_09A811D0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A811D0_download_task.
 */
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern int strcmp(char *, char *);
extern void func_09A82570_download_task(s32, s32);
extern s32 func_09A6D568_download_task(u8, u8, u16, u16, u16, u16, s32, u8, u8, u8, char *, char *, char *);
extern char D_09A9DE20_download_task[];
extern char D_09A9DE28_download_task[];
extern char D_09A9DE30_download_task[];

void func_09A811D0_download_task(u16 a0, u16 a1, s32 a2, u8 a3, u16 t0, u16 t1, char *t2, u8 t3) {
    if (strcmp(t2, D_09A9DE28_download_task) == 0
            || strcmp(t2, D_09A9DE30_download_task) == 0) {
        return;
    }
    func_09A82570_download_task(t0, t1);
    func_09A6D568_download_task(1, 1, a0, a1, t0, t1, a2, a3, t3, 0, t2, D_09A9DE20_download_task, D_09A9DE20_download_task);
}
