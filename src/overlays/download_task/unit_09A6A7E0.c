/* unit_09A6A7E0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A7E0_download_task.
 */
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern s32 D_09A9D7F8_download_task;

extern s32 sceHttpReadData(s32, void *, u32);
extern s32 sceKernelGetThreadId(void);
extern s32 sceNetFreeThreadinfo(s32);
extern s32 sceKernelExitThread(s32);
extern s32 sceKernelWaitSema(s32, s32, void *);
extern s32 sceKernelSignalSema(s32, s32);

s32 func_09A6A7E0_download_task(s32 size, Unk09AACBE0 **arg) {
    Unk09AACBE0 *job = *arg;
    s32 pos = 0;
    s32 n;
    s32 ret;
    u8 *dst;

    while (1) {
        n = job->unkC - pos - 1;
        if (n <= 0) {
            break;
        }
        dst = job->unk8 + pos;
        if (n > 0x400) {
            n = 0x400;
        }
        ret = sceHttpReadData(job->unk144, dst, n);
        if (ret < 0) {
            sceKernelExitThread(-ret);
            continue;
        }
        if (ret == 0) {
            break;
        }
        pos += ret;
        sceKernelWaitSema(D_09A9D7F8_download_task, 1, 0);
        if (job->unk24 == 0) {
            job->unk150 += ret;
        }
        sceKernelSignalSema(D_09A9D7F8_download_task, 1);
    }
    job->unk20 = pos;
    job->unk8[pos] = 0;
    sceNetFreeThreadinfo(sceKernelGetThreadId());
    sceKernelExitThread(0);
    return 0;
}
