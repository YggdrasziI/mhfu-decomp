/* unit_09A69D28: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69D28_download_task.
 */

#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AACBE0 D_09AACBE0_download_task[];

static inline s32 job_used(Unk09AACBE0 *job) {
    return job->unk15C != 0;
}

s32 func_09A69D28_download_task(void) {
    s32 i;
    Unk09AACBE0 *job = D_09AACBE0_download_task;

    for (i = 0; i < 8; i++, job++) {
        if ((job_used(job) ^ 1) == 0) {
            return 0;
        }
    }
    return 1;
}
