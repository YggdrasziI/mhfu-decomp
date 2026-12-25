/* unit_09A8A628: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A628_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A89CC0_download_task(char *);
extern void func_09A8EB08_download_task(void);

s32 func_09A8A628_download_task(char **src, char *tag) {
    func_09A89CC0_download_task(tag);
    func_09A8EB08_download_task();
    D_09AAE4D0_download_task->unk399 = 0;
    D_09AAE4D0_download_task->unk4 = 0;
    tag[0] = 0;
    return 0;
}
