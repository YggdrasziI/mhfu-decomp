/* unit_09A6A0E0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A0E0_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

typedef struct Job {
    /* 0x000 */ s8 secure;
    /* 0x004 */ char *url;
    /* 0x008 */ u8 *buf;
    /* 0x00C */ s32 size;
    /* 0x010 */ char *header;
    /* 0x014 */ s8 method;
    /* 0x018 */ char *post;
    /* 0x01C */ s8 b1C;
    /* 0x01D */ s8 abort;
    /* 0x020 */ s32 received;
    /* 0x024 */ s32 w24;
    /* 0x028 */ s32 error;
    /* 0x02C */ s8 errorKind;
    /* 0x02D */ s8 b2D;
    /* 0x02E */ char redirect[0x102];
    /* 0x130 */ struct Job *self;
    /* 0x134 */ u8 step;
    /* 0x135 */ u8 subStep;
    /* 0x136 */ s16 timer;
    /* 0x138 */ s16 h138;
    /* 0x13A */ s8 index;
    /* 0x13C */ s32 templateId;
    /* 0x140 */ s32 connection;
    /* 0x144 */ s32 request;
    /* 0x148 */ s32 thread;
    /* 0x14C */ u32 total;
    /* 0x150 */ u32 done;
    /* 0x154 */ s32 w154;
    /* 0x158 */ void (*handler)(struct Job *);
    /* 0x15C */ s8 used;
} Job;

static inline void job_fail(Job *job, s32 kind, s32 error) {
    job->errorKind = kind;
    job->error = error;
    job->step = 11;
}

static inline void job_next(Job *job) {
    job->step++;
    job->subStep = 0;
}

extern s32 D_09AAE508_download_task;
extern s32 D_09AAE4F0_download_task;
extern char *D_09A9D830_download_task[];
extern char D_09A9D900_download_task[];
extern char D_09A9D910_download_task[];
extern char D_09A9D958_download_task[];
extern char D_09A9D980_download_task[];
extern char D_09A9D990_download_task[];

extern u32 func_0880EDF8(char *);
extern s32 sceHttpCreateRequestWithURL(s32, s32, char *, unsigned long long);
extern s32 sceHttpAddExtraHeader(s32, char *, char *, s32);
extern s32 sceHttpSetRedirectCallback(s32, void *, void *);
extern s32 func_09A6A048_download_task(s32, s32, s32, char *, Job **);

void func_09A6A0E0_download_task(Job *job) {
    s32 method;

    switch (job->method) {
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
    if (job->abort != 0) {
        job_fail(job, 9, 6);
        return;
    }
    if (method == 1) {
        if (D_09AAE508_download_task != 0) {
            job->request = sceHttpCreateRequestWithURL(job->connection, method, job->url, D_09AAE508_download_task);
            if (sceHttpAddExtraHeader(job->request, D_09A9D900_download_task, D_09A9D910_download_task, 0) < 0) {
                job_fail(job, 3, 1);
                return;
            }
        } else {
            job->request = sceHttpCreateRequestWithURL(job->connection, method, job->url, func_0880EDF8(job->post));
            if (sceHttpAddExtraHeader(job->request, D_09A9D900_download_task, D_09A9D958_download_task, 0) < 0) {
                job_fail(job, 3, 1);
                return;
            }
        }
    } else {
        job->request = sceHttpCreateRequestWithURL(job->connection, method, job->url, 0);
    }
    if (job->request < 0) {
        job_fail(job, 1, 1);
        return;
    }
    if (sceHttpAddExtraHeader(job->request, D_09A9D980_download_task, D_09A9D830_download_task[D_09AAE4F0_download_task], 0) < 0) {
        job_fail(job, 3, 1);
        return;
    }
    if (job->header != 0) {
        if (sceHttpAddExtraHeader(job->request, D_09A9D990_download_task, job->header, 0) < 0) {
            job_fail(job, 3, 1);
            return;
        }
    }
    job->self = job;
    if (sceHttpSetRedirectCallback(job->request, func_09A6A048_download_task, &job->self) < 0) {
        job_fail(job, 3, 1);
        return;
    }
    job_next(job);
}
