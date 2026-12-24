/* unit_08890494: 0x08890494-0x088905B0 (ULES01213)
 *
 * Bounds (hypothesis): a thread entry that never returns, followed by
 * func_08890544 which wakes it up.
 */
#include "unk_main.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern s32 sceKernelSuspendDispatchThread(void);
extern s32 sceKernelResumeDispatchThread(s32);
extern s32 sceKernelCpuSuspendIntr(void);
extern void sceKernelCpuResumeIntr(s32);
extern int sceKernelChangeThreadPriority(s32, s32);
extern int sceKernelSleepThread(void);
extern int sceKernelWakeupThread(s32);

void func_08890494(s32 args, Unk08A631A0 **argp) {
    Unk08A631A0 *p;
    s32 state;
    s32 intr;

    for (;;) {
        if ((D_089CC438->unk6AF14 & 0x200) == 0) {
            goto sleep;
        }
        {
            p = *argp;
            state = sceKernelSuspendDispatchThread();
            intr = sceKernelCpuSuspendIntr();
            sceKernelChangeThreadPriority(p->unkF7F024, 0x26);
            if (p->unkF7F034 != 0) {
                sceKernelChangeThreadPriority(p->unkF7F030, 0x27);
            }
            sceKernelCpuResumeIntr(intr);
            sceKernelResumeDispatchThread(state);
        }
sleep:
        sceKernelSleepThread();
    }
}

void func_08890544(Unk08A631A0 *arg0) {
    sceKernelChangeThreadPriority(arg0->unkF7F024, 0x30);
    if (arg0->unkF7F034 != 0) {
        sceKernelChangeThreadPriority(arg0->unkF7F030, 0x31);
    }
    sceKernelWakeupThread(arg0->unkF7F020);
}
