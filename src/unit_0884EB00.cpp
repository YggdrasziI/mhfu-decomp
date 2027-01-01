/* unit_0884EB00: 0x0884EB00-0x0884EC3C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_queue.h"

typedef int s32;
typedef unsigned int u32;

extern "C" {
extern int sceKernelClearEventFlag(s32, s32);
extern s32 sceKernelPollEventFlag(s32, s32, s32, void *);
extern int sceKernelSetEventFlag(s32, s32);
extern int sceKernelStartThread(s32, s32, void *);
extern int sceKernelTerminateThread(s32);
}

void Unk089BAAA8::func_0884EB00() {
    Unk089BAAA8 *sp1C;
    Unk089BAAA8 *sp18;
    Unk089CC434_4 *temp_a1;

    if (sceKernelPollEventFlag(unk2FBE8, 1, 0, 0) == 0) {
        sceKernelTerminateThread(unk2FBEC);
        sceKernelClearEventFlag(unk2FBE8, -2);
        sceKernelSetEventFlag(unk2FBE8, 0x10);
        sp1C = this;
        sceKernelStartThread(unk2FBEC, sizeof(sp1C), &sp1C);
    }
    if (sceKernelPollEventFlag(unk2FBC0, 1, 0, 0) == 0) {
        temp_a1 = unk2FBC8;
        if (func_0884E858(temp_a1->unk4 + temp_a1->unkC, temp_a1->unk8)) {
            sceKernelTerminateThread(unk2FBC4);
            sceKernelClearEventFlag(unk2FBC0, -2);
            sceKernelSetEventFlag(unk2FBC0, 0x10);
            sp18 = this;
            sceKernelStartThread(unk2FBC4, sizeof(sp18), &sp18);
        }
    }
}
