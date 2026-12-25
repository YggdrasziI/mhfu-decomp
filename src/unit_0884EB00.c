/* unit_0884EB00: 0x0884EB00-0x0884EC3C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_queue.h"

typedef int s32;
typedef unsigned int u32;

extern s32 func_0884E858(Unk089CC434 *, u32, s32);
extern int sceKernelClearEventFlag(s32, s32);
extern s32 sceKernelPollEventFlag(s32, s32, s32, s32);
extern int sceKernelSetEventFlag(s32, s32);
extern int sceKernelStartThread(s32, s32, void *);
extern int sceKernelTerminateThread(s32);

void func_0884EB00(Unk089CC434 *arg0) {
    Unk089CC434 *sp1C;
    Unk089CC434 *sp18;
    Unk089CC434_4 *temp_a1;

    if (sceKernelPollEventFlag(arg0->unk2FBE8, 1, 0, 0) == 0) {
        sceKernelTerminateThread(arg0->unk2FBEC);
        sceKernelClearEventFlag(arg0->unk2FBE8, -2);
        sceKernelSetEventFlag(arg0->unk2FBE8, 0x10);
        sp1C = arg0;
        sceKernelStartThread(arg0->unk2FBEC, 4, &sp1C);
    }
    if (sceKernelPollEventFlag(arg0->unk2FBC0, 1, 0, 0) == 0) {
        temp_a1 = arg0->unk2FBC8;
        if (func_0884E858(arg0, temp_a1->unk4 + temp_a1->unkC, temp_a1->unk8) != 0) {
            sceKernelTerminateThread(arg0->unk2FBC4);
            sceKernelClearEventFlag(arg0->unk2FBC0, -2);
            sceKernelSetEventFlag(arg0->unk2FBC0, 0x10);
            sp18 = arg0;
            sceKernelStartThread(arg0->unk2FBC4, 4, &sp18);
        }
    }
}
