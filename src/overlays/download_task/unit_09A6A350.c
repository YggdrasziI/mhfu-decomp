/* unit_09A6A350: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A350_download_task.
 */
#include "unk_download.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern s32 D_09AAE508_download_task;
extern char D_09AAE510_download_task[];

extern s32 strlen(char *);
extern s32 sceHttpSendRequest(s32, void *, u32);
extern s32 sceKernelGetThreadId(void);
extern s32 sceNetFreeThreadinfo(s32);
extern s32 sceKernelExitThread(s32);

s32 func_09A6A350_download_task(s32 size, Unk09AACBE0 **arg) {
    s32 ret;
    Unk09AACBE0 *job = *arg;

    if (job->unk14 == 2) {
        if (D_09AAE508_download_task != 0) {
            ret = sceHttpSendRequest(job->unk144, D_09AAE510_download_task, D_09AAE508_download_task);
        } else {
            ret = sceHttpSendRequest(job->unk144, job->unk18, strlen(job->unk18));
        }
    } else {
        ret = sceHttpSendRequest(job->unk144, 0, 0);
    }
    ret = ret == 0 ? 0 : -ret;
    sceNetFreeThreadinfo(sceKernelGetThreadId());
    sceKernelExitThread(ret);
    return ret;
}
