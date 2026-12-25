/* unit_09A81140: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A81140_download_task.
 */
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern u32 strlen(char *);
extern s32 func_09A6D568_download_task(u8, u8, u16, u16, u16, u16, s32, u8, u8, u8, char *, char *, char *);
extern char D_09A9DE20_download_task[];

void func_09A81140_download_task(char *s) {
    if (strlen(s) > 0x3C) {
        s[0x38] = 0x20;
        s[0x39] = 0x2E;
        s[0x3A] = 0x2E;
        s[0x3B] = 0x2E;
        s[0x3C] = 0;
    }
    func_09A6D568_download_task(0, 1, 0x10, 0xFC, 0, 0, 0xFF000001, 0x14, 0, 0, s, D_09A9DE20_download_task, D_09A9DE20_download_task);
}
