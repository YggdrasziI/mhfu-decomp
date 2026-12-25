/* unit_09A78CB8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A78CB8_download_task.
 */
#include "unk_browser.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;
#define G (char *)D_09AAD6E0_download_task
extern char D_09AA8D68_download_task[];
extern void func_09A787B8_download_task(char *);
extern void func_09A785E8_download_task(void);

s32 func_09A78CB8_download_task(void) {
    if (*(u8 *)(G + 0x85D) != 1) {
        return 0;
    }
    func_09A787B8_download_task(D_09AA8D68_download_task);
    if (++*(u8 *)(G + 0x85E) < 2) {
        func_09A785E8_download_task();
        return 2;
    }
    return 0;
}
