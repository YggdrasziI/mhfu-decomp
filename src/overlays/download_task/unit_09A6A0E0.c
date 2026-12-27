/* unit_09A6A0E0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A0E0_download_task.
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

extern s32 D_09AAE508_download_task;
extern s32 D_09AAE4F0_download_task;
extern char *D_09A9D830_download_task[];
extern char D_09A9D900_download_task[];
extern char D_09A9D910_download_task[];
extern char D_09A9D958_download_task[];
extern char D_09A9D980_download_task[];
extern char D_09A9D990_download_task[];

extern u32 strlen(char *);
extern s32 sceHttpCreateRequestWithURL(s32, s32, char *, unsigned long long);
extern s32 sceHttpAddExtraHeader(s32, char *, char *, s32);
extern s32 sceHttpSetRedirectCallback(s32, void *, void *);
extern s32 func_09A6A048_download_task(s32, s32, s32, char *, Unk09AACBE0 **);

void func_09A6A0E0_download_task(Unk09AACBE0 *job) {
    s32 method;

    switch (job->unk14) {
        case 1:
            method = 0;
            break;
        case 2:
            method = 1;
            break;
        default:
            job_fail(job, 3, 1);
            return;
    }
    if (job->unk1D != 0) {
        job_fail(job, 9, 6);
        return;
    }
    if (method == 1) {
        if (D_09AAE508_download_task != 0) {
            job->unk144 = sceHttpCreateRequestWithURL(job->unk140, method, job->unk4, D_09AAE508_download_task);
            if (sceHttpAddExtraHeader(job->unk144, D_09A9D900_download_task, D_09A9D910_download_task, 0) < 0) {
                job_fail(job, 3, 1);
                return;
            }
        } else {
            job->unk144 = sceHttpCreateRequestWithURL(job->unk140, method, job->unk4, strlen(job->unk18));
            if (sceHttpAddExtraHeader(job->unk144, D_09A9D900_download_task, D_09A9D958_download_task, 0) < 0) {
                job_fail(job, 3, 1);
                return;
            }
        }
    } else {
        job->unk144 = sceHttpCreateRequestWithURL(job->unk140, method, job->unk4, 0);
    }
    if (job->unk144 < 0) {
        job_fail(job, 1, 1);
        return;
    }
    if (sceHttpAddExtraHeader(job->unk144, D_09A9D980_download_task, D_09A9D830_download_task[D_09AAE4F0_download_task], 0) < 0) {
        job_fail(job, 3, 1);
        return;
    }
    if (job->unk10 != 0) {
        if (sceHttpAddExtraHeader(job->unk144, D_09A9D990_download_task, job->unk10, 0) < 0) {
            job_fail(job, 3, 1);
            return;
        }
    }
    job->unk130 = job;
    if (sceHttpSetRedirectCallback(job->unk144, func_09A6A048_download_task, &job->unk130) < 0) {
        job_fail(job, 3, 1);
        return;
    }
    job_next(job);
}
