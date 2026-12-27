/* unit_09A69F70: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69F70_download_task.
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

extern s32 sceHttpCreateConnectionWithURL(s32, char *, s32);
extern s32 sceHttpSetConnectTimeOut(s32, u32);
extern s32 sceHttpSetSendTimeOut(s32, u32);
extern s32 sceHttpSetRecvTimeOut(s32, u32);

void func_09A69F70_download_task(Unk09AACBE0 *job) {
    if (job->unk1D != 0) {
        job_fail(job, 9, 6);
        return;
    }
    job->unk140 = sceHttpCreateConnectionWithURL(job->unk13C, job->unk4, 0);
    if (job->unk140 < 0) {
        if (job->unk140 == 0x80431062) {
            job_fail(job, 4, 4);
            return;
        }
        job_fail(job, 1, 1);
        return;
    }
    sceHttpSetConnectTimeOut(job->unk140, 120000000);
    sceHttpSetSendTimeOut(job->unk140, 120000000);
    sceHttpSetRecvTimeOut(job->unk140, 120000000);
    job_next(job);
}
