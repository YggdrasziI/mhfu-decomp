/* unit_09A69DF8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69DF8_download_task.
 */
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

static inline void job_fail(Unk09AACBE0 *job, s32 kind, s32 error) {
    job->unk2C = kind;
    job->unk28 = error;
    job->unk134 = 11;
}

static inline void job_reset(Unk09AACBE0 *job) {
    job->unk13C = -1;
    job->unk140 = -1;
    job->unk144 = -1;
    job->unk148 = -1;
}

static inline void job_next(Unk09AACBE0 *job) {
    job->unk134++;
    job->unk135 = 0;
}

extern s32 func_09A94A60_download_task(char *);

void func_09A69DF8_download_task(Unk09AACBE0 *job) {
    if (job->unk1D != 0) {
        job_fail(job, 9, 6);
        return;
    }
    switch (func_09A94A60_download_task(job->unk4)) {
        case 2:
            job->unk0 = 0;
            job_reset(job);
            job_next(job);
            break;
        case 3:
            job->unk0 = 1;
            job_reset(job);
            job_next(job);
            break;
        default:
            job_fail(job, 1, 1);
            break;
    }
}
