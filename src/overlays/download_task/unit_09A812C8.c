/* unit_09A812C8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A812C8_download_task.
 */
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern void func_09A82570_download_task(s32, s32);
extern s32 func_09A6D568_download_task(u8, u8, u16, u16, u16, u16, s32, u8, u8, u8, char *, char *, char *);

void func_09A812C8_download_task(u16 a0, u16 a1, s32 a2, u8 a3, u16 t0, u16 t1, char *t2, char *t3, u8 x, char *y) {
    func_09A82570_download_task(t0, t1);
    func_09A6D568_download_task(2, 1, a0, a1, t0, t1, a2, a3, x, 0, t3, t2, y);
}
