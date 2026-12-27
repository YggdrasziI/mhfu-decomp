/* unit_09AEEC18: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEEC18_lobby_task.
 */
#include "unk_net.h"
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern s32 sceKernelGetThreadExitStatus(s32);
extern s32 sceKernelDeleteThread(s32);

/* Deletes the transfer thread and returns its exit status. */
s32 func_09AEEC18_lobby_task(Unk09B23B10 *arg0) {
    s32 ret = sceKernelGetThreadExitStatus(arg0->unk54);
    sceKernelDeleteThread(arg0->unk54);
    return ret;
}
