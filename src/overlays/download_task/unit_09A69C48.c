/* unit_09A69C48: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69C48_download_task.
 */

#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern volatile u8 D_09A9D7F0_download_task;
extern Unk09AACBE0 D_09AACBE0_download_task[];

extern void *memset(void *, s32, u32);
extern void func_09A69DD8_download_task(Unk09AACBE0 *);

Unk09AACBE0 *func_09A69C48_download_task(void) {
    s32 i;
    Unk09AACBE0 *job = D_09AACBE0_download_task;

    for (i = 0; i < D_09A9D7F0_download_task; i++, job++) {
        if (job->unk15C == 0) {
            memset(job, 0, sizeof(Unk09AACBE0));
            job->unk15C = 1;
            job->unk158 = func_09A69DD8_download_task;
            job->unk13A = i;
            return job;
        }
    }
    return 0;
}
