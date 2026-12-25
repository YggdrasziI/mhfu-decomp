/* unit_09A81018: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A81018_download_task.
 */
#include "unk_browser.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAD6E0 *D_09AAD6E0_download_task;

extern void func_09A6B660_download_task(void);
extern void func_09A81140_download_task(char *);
extern char D_09A9DE20_download_task[];

void func_09A81018_download_task(void) {
    func_09A6B660_download_task();
    func_09A81140_download_task(D_09A9DE20_download_task);
}
