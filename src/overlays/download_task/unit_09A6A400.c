/* unit_09A6A400: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A400_download_task.
 */
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

/* The parameter lives in memory (its address goes to the thread): one read per statement. */
#define JOB_FAIL(kind, code) \
    do {                     \
        job->unk2C = (kind); \
        job->unk28 = (code); \
        job->unk134 = 11;      \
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
extern s32 func_09A6A350_download_task(s32, Unk09AACBE0 **);

void func_09A6A400_download_task(Unk09AACBE0 *job) {
    s32 ret = 0;
    s32 detail = 0;

    switch (job->unk135) {
        case 0:
            if (job->unk1D != 0) {
                JOB_FAIL(9, 6);
                break;
            }
            job->unk148 = sceKernelCreateThread(D_09A9D998_download_task, func_09A6A350_download_task, 0x20, 0x2C00, 0, 0);
            if (job->unk148 <= 0) {
                JOB_FAIL(2, 1);
                break;
            }
            ret = sceKernelStartThread(job->unk148, sizeof(job), &job);
            if (ret != 0) {
                JOB_FAIL(2, 1);
                break;
            }
            job->unk135++;
            job->unk136 = 7200;
            break;
        case 1:
            if (job->unk1D != 0) {
                sceHttpAbortRequest(job->unk144);
                job->unk135 = 10;
                job->unk136 = 0;
                break;
            }
            if (job->unk136-- < 0) {
                sceHttpAbortRequest(job->unk144);
                job->unk135 = 11;
                job->unk136 = 0;
                break;
            }
        case 10:
        case 11:
            sceKernelDelayThread(2000);
            ret = sceKernelGetThreadExitStatus(job->unk148);
            if (ret == 0x800201A2 || ret == 0x800201A4) {
                break;
            }
            if (ret < 0) {
                JOB_FAIL(8, 1);
                break;
            }
            sceKernelDeleteThread(job->unk148);
            if (ret == 0) {
                job->unk135 = 2;
                job->unk136 = 0;
                break;
            }
            job->unk135 = 0;
            job->unk136 = 0;
            ret = -ret;
            if (job->unk1D != 0) {
                JOB_FAIL(9, 6);
                break;
            }
            if (ret == 0x80431063) {
                sceHttpGetNetworkPspError(job->unk144, &ret);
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
                sceHttpsGetSslError(job->unk144, &ret, &detail);
                JOB_FAIL(5, 5);
            } else if ((u32)ret >= 0x80410401 && (u32)ret < 0x80410500) {
                JOB_FAIL(4, 4);
            } else {
                JOB_FAIL(5, 2);
            }
            break;
        case 2:
            job->unk134++;
            job->unk135 = 0;
            job->unk136 = 0;
            job->unk138 = 0;
            break;
    }
}
