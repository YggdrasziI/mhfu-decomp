/* unit_09C1A380: 0x09C1A380-0x09C1A510, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1A380_demo_sub.
 */
#include "unk_demo.h"
#include "unk_queue.h"
#include "unk_draw.h"

/* func_09C1A380_demo_sub: movie stream state machine step, overlay demo_sub.ovl (ULES01213). */

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC434 *D_089CC434;
extern Unk08A62C40 *D_08A62C40;
extern s32 D_08A62C4C;
extern "C" {
extern s32 sceMpegQueryStreamOffset(char *, char *, char *);
extern s32 sceMpegQueryStreamSize(char *, char *);
extern s32 sceKernelSetEventFlag(s32, u32);
extern s32 sceKernelPollEventFlag(s32, s32, s32, void *);
extern void func_09C1AAB0_demo_sub(Unk09C1C0C8 *);
extern void func_09C1AD28_demo_sub(Unk09C1C0C8 *);
}

extern "C" void func_09C1A380_demo_sub(Unk09C1C0C8 *arg0) {
    switch (arg0->unk0) {
    case 0:
        break;
    case 1:
        func_09C1AAB0_demo_sub(arg0);
        arg0->unk0 = 2;
        break;
    case 2:
        D_089CC434->vfunc_24(arg0->unk2);
        arg0->unk0 = 3;
        break;
    case 3:
        D_089CC434->vfunc_28(arg0->unkC, 0x800);
        sceMpegQueryStreamOffset((char *)&arg0->unk83C, arg0->unkC, (char *)&arg0->unk810);
        sceMpegQueryStreamSize(arg0->unkC, (char *)&arg0->unk814);
        arg0->unk814 >>= 11;
        arg0->unk80C = 0;
        arg0->unk0 = 4;
        break;
    case 4:
        D_089CC434->vfunc_30(arg0->unk810);
        arg0->unk0 = 5;
        break;
    case 5:
        sceKernelSetEventFlag(arg0->unk830, 1);
        arg0->unk0 = 6;
        break;
    case 6:
        sceKernelSetEventFlag(arg0->unk830, 0x100);
        D_08A62C4C = 0;
        if (sceKernelPollEventFlag(arg0->unk830, 0xB0, 0, 0) == (s32)0x800201AF) {
            break;
        }
        arg0->unk0 = 7;
        break;
    case 7:
        D_08A62C40->unk801A0 = 0;
        D_089CC434->vfunc_2C();
        func_09C1AD28_demo_sub(arg0);
        arg0->unk0 = 0;
        break;
    }
}
