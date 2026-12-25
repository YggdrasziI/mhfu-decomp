/* unit_09A6A048: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A048_download_task.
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

extern char D_09A9D8E8_download_task[];

extern char *func_09A940F8_download_task(char *, char *);
extern char *func_09A94688_download_task(char *, char *);

s32 func_09A6A048_download_task(s32 request, s32 status, s32 method, char *url, Job **arg) {
    char buf[0x100];
    Job *job = *arg;

    func_09A940F8_download_task(buf, url);
    if (job->redirect[0] != 0) {
        if (func_09A94688_download_task(job->redirect, buf) == 0) {
            func_09A940F8_download_task(buf, D_09A9D8E8_download_task);
        }
    } else {
        if (func_09A94688_download_task(job->url, buf) == 0) {
            func_09A940F8_download_task(buf, D_09A9D8E8_download_task);
        }
    }
    func_09A940F8_download_task(job->redirect, buf);
    return 0;
}
