/* unit_09A69F70: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A69F70_download_task.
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

extern s32 sceHttpCreateConnectionWithURL(s32, char *, s32);
extern s32 sceHttpSetConnectTimeOut(s32, u32);
extern s32 sceHttpSetSendTimeOut(s32, u32);
extern s32 sceHttpSetRecvTimeOut(s32, u32);

void func_09A69F70_download_task(Job *job) {
    if (job->abort != 0) {
        job_fail(job, 9, 6);
        return;
    }
    job->connection = sceHttpCreateConnectionWithURL(job->templateId, job->url, 0);
    if (job->connection < 0) {
        if (job->connection == 0x80431062) {
            job_fail(job, 4, 4);
            return;
        }
        job_fail(job, 1, 1);
        return;
    }
    sceHttpSetConnectTimeOut(job->connection, 120000000);
    sceHttpSetSendTimeOut(job->connection, 120000000);
    sceHttpSetRecvTimeOut(job->connection, 120000000);
    job_next(job);
}
