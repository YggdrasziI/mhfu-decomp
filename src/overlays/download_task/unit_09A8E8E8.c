/* unit_09A8E8E8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8E8E8_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
#define G D_09AAE4D0_download_task

extern void func_09A81808_download_task(char *);

void func_09A8E8E8_download_task(void) {
    G->unk14 = 0;
    if (G->unkF642) {
        func_09A81808_download_task(G->unk298);
    }
}
