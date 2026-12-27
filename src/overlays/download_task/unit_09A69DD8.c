/* unit_09A69DD8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69DD8_download_task.
 */
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern void (*jtbl_09A9D878_download_task[])(Unk09AACBE0 *);

void func_09A69DD8_download_task(Unk09AACBE0 *job) {
    jtbl_09A9D878_download_task[job->unk134](job);
}
