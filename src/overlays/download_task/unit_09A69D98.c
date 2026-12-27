/* unit_09A69D98: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69D98_download_task.
 */
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

u32 func_09A69D98_download_task(Unk09AACBE0 *job) {
    u32 total = 0x1000000;

    if (job != 0 && job->unk14C != 0) {
        total = job->unk14C;
    }
    return job->unk150 * 100 / total;
}
