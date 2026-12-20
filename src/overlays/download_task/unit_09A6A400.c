/* unit_09A6A400: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A400_download_task.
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

/* The parameter lives in memory (its address goes to the thread): one read per statement. */
#define JOB_FAIL(kind, code) \
    do {                     \
        job->errorKind = (kind); \
        job->error = (code); \
        job->step = 11;      \
    } while (0)

extern char D_09A9D998_download_task[];

extern s32 sceKernelCreateThread(const char *, void *, s32, s32, s32, void *);
extern s32 sceKernelStartThread(s32, s32, void *);
extern s32 sceKernelDelayThread(u32);
extern s32 sceKernelGetThreadExitStatus(s32);
extern s32 sceKernelDeleteThread(s32);
extern s32 sceHttpAbortRequest(s32);
extern s32 sceHttpGetNetworkPspError(s32, s32 *);
extern s32 sceHttpsGetSslError(s32, s32 *, s32 *);
extern s32 func_09A6A350_download_task(s32, Job **);

void func_09A6A400_download_task(Job *job) {
    s32 ret = 0;
    s32 detail = 0;

    switch (job->subStep) {
        case 0:
            if (job->abort != 0) {
                JOB_FAIL(9, 6);
                break;
            }
            job->thread = sceKernelCreateThread(D_09A9D998_download_task, func_09A6A350_download_task, 0x20, 0x2C00, 0, 0);
            if (job->thread <= 0) {
                JOB_FAIL(2, 1);
                break;
            }
            ret = sceKernelStartThread(job->thread, 4, &job);
            if (ret != 0) {
                JOB_FAIL(2, 1);
                break;
            }
            job->subStep++;
            job->timer = 7200;
            break;
        case 1:
            if (job->abort != 0) {
                sceHttpAbortRequest(job->request);
                job->subStep = 10;
                job->timer = 0;
                break;
            }
            if (job->timer-- < 0) {
                sceHttpAbortRequest(job->request);
                job->subStep = 11;
                job->timer = 0;
                break;
            }
        case 10:
        case 11:
            sceKernelDelayThread(2000);
            ret = sceKernelGetThreadExitStatus(job->thread);
            if (ret == 0x800201A2 || ret == 0x800201A4) {
                break;
            }
            if (ret < 0) {
                JOB_FAIL(8, 1);
                break;
            }
            sceKernelDeleteThread(job->thread);
            if (ret == 0) {
                job->subStep = 2;
                job->timer = 0;
                break;
            }
            job->subStep = 0;
            job->timer = 0;
            ret = -ret;
            if (job->abort != 0) {
                JOB_FAIL(9, 6);
                break;
            }
            if (ret == 0x80431063) {
                sceHttpGetNetworkPspError(job->request, &ret);
                switch (ret) {
                    case 0x80010004:
                        JOB_FAIL(4, 3);
                        break;
                    default:
                        JOB_FAIL(4, 2);
                        break;
                }
            } else if (ret == 0x80431068) {
                JOB_FAIL(4, 3);
            } else if (ret == 0x80431075) {
                sceHttpsGetSslError(job->request, &ret, &detail);
                JOB_FAIL(5, 5);
            } else if ((u32)ret >= 0x80410401 && (u32)ret < 0x80410500) {
                JOB_FAIL(4, 4);
            } else {
                JOB_FAIL(5, 2);
            }
            break;
        case 2:
            job->step++;
            job->subStep = 0;
            job->timer = 0;
            job->h138 = 0;
            break;
    }
}
