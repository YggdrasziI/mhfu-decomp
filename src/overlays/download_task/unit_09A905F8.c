/* unit_09A905F8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A905F8_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
#define G D_09AAE4D0_download_task

extern void func_09A81140_download_task(char *);

void func_09A905F8_download_task(char *s) {
    if (G->unkF642 != 0) {
        func_09A81140_download_task(s);
    }
    G->unk4 = 0;
    *s = 0;
}
