/* unit_09A90648: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A90648_download_task.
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

extern s32 func_09A8A628_download_task(char **, char *);

void func_09A90648_download_task(char **src, char *tag) {
    if (G->unk399 != 0) {
        G->unk8 = 2;
        G->unk0 = 0;
        func_09A8A628_download_task(src, tag);
    }
}
