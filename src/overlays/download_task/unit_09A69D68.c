/* unit_09A69D68: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69D68_download_task.
 */
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern void *memset(void *, s32, u32);

s32 func_09A69D68_download_task(Unk09AACBE0 *job) {
    if (job->unk15C != 0) {
        memset(job, 0, sizeof(Unk09AACBE0));
    }
    return 0;
}
