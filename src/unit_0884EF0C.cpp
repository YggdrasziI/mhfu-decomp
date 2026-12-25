/* unit_0884EF0C: 0x0884EF0C-0x0884F0D8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_queue.h"
#include "unk_main.h"

/* unit_0884EF0C: 0x0884EF0C-0x0884F0D8 (ULES01213) */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern s32 sceKernelSuspendDispatchThread(void);
extern s32 sceKernelResumeDispatchThread(s32);
extern int sceKernelWakeupThread(s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);

s32 func_0884EF0C(Unk089CC434 *arg0, u16 arg1, s32 arg2, s32 arg3, u8 arg4, s32 *arg5, u8 arg6) {
    s32 state;
    s32 total;
    s32 offset;
    u8 first;
    u8 rnd;
    Unk089CC434_4 *e;

    state = sceKernelSuspendDispatchThread();
    if (arg3 == -1) {
        arg3 = arg0->vfunc_18(arg1);
    }
    total = arg3;
    offset = 0;
    first = 1;
    rnd = 0;
    if (arg0->unk2FBCC != 0) {
        if (func_088900C4(D_08A631A0, 1) % 100 < 5) {
            rnd = first;
        }
    }
    while (1) {
        e = &arg0->unk4[arg0->unk1008];
        e->unk0 = 1;
        e->unkC = offset;
        e->unk2 = arg1;
        e->unk4 = arg2;
        e->unk18 = arg4;
        e->unk14 = arg5;
        e->unk19 = first;
        e->unk1B = arg0->unk2FBCC;
        e->unk1C = rnd;
        e->unk10 = total;
        if (arg3 < 0x20001) {
            e->unk8 = arg3;
            arg0->unk1008 = arg0->unk1008 + 1;
            arg0->unk1008 = arg0->unk1008 & 0x7F;
            e->unk1A = 1;
            break;
        }
        e->unk8 = 0x20000;
        offset += 0x20000;
        e->unk1A = 0;
        arg3 -= 0x20000;
        first = 0;
        arg0->unk1008 = arg0->unk1008 + 1;
        arg0->unk1008 = arg0->unk1008 & 0x7F;
    }
    sceKernelResumeDispatchThread(state);
    if (arg6) {
        sceKernelWakeupThread(arg0->unk29344);
    }
    return 1;
}

}
