/* unit_0889F0D8: 0x0889F0D8-0x0889F1CC (ULES01213) */

#include "unk_snddrv.h"

typedef int s32;
typedef unsigned int u32;

extern s32 D_09A0B5BC;
extern s32 D_09A0B5C4;
extern s32 D_09A0B5C8;
extern char D_089B20DC[];
extern char D_089B20E4[];
extern char D_089B20EC[];
extern int printf(char *, ...);
extern void memcpy(void *, void *, s32);
extern s32 sceKernelSuspendDispatchThread(void);
extern s32 sceKernelResumeDispatchThread(s32);

s32 func_0889F0D8(s32 arg0, void *src, s32 size) {
    s32 state;
    s32 ret;
    Unk09A0B5BC *q;
    u32 h;

    state = sceKernelSuspendDispatchThread();
    switch (arg0) {
    case 0:
        q = (Unk09A0B5BC *)&D_09A0B5BC;
        if (D_09A0B5C4 == D_09A0B5C8) {
            printf(D_089B20DC);
            printf(D_089B20E4);
            printf(D_089B20EC);
            ret = 0x8000001A;
        } else {
            memcpy(&q->unk10[q->unk0], src, size);
            h = (q->unk0 + 1) % q->unkC;
            ret = q->unk8 + 1;
            q->unk8 = ret;
            q->unk0 = h;
        }
        break;
    default:
        ret = 0x80000019;
        break;
    }
    sceKernelResumeDispatchThread(state);
    return ret;
}
