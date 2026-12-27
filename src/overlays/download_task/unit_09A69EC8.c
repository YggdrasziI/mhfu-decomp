/* unit_09A69EC8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69EC8_download_task.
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

static inline void job_next(Unk09AACBE0 *job) {
    job->unk134++;
    job->unk135 = 0;
}

extern char D_09A9D8B0_download_task[];

extern s32 sceHttpCreateTemplate(char *, s32, s32);
extern s32 sceHttpDisableCookie(s32);
extern s32 sceHttpDisableCache(s32);
extern s32 sceHttpDisableAuth(s32);

void func_09A69EC8_download_task(Unk09AACBE0 *job) {
    if (job->unk1D != 0) {
        job_fail(job, 9, 6);
        return;
    }
    job->unk13C = sceHttpCreateTemplate(D_09A9D8B0_download_task, 1, 1);
    if (job->unk13C < 0) {
        job_fail(job, 1, 1);
        return;
    }
    sceHttpDisableCookie(job->unk13C);
    sceHttpDisableCache(job->unk13C);
    sceHttpDisableAuth(job->unk13C);
    job_next(job);
}
