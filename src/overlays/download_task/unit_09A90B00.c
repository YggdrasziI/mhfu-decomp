/* unit_09A90B00: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A90B00_download_task.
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

char *func_09A90B00_download_task(void) {
    if (G->unkDD68 != 0) {
        G->unkDD68--;
    }
    return G->unkCD68[G->unkDD68];
}
