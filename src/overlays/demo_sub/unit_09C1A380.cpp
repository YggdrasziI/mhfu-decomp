/* unit_09C1A380: 0x09C1A380-0x09C1A510, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1A380_demo_sub.
 */
#include "unk_draw.h"

/* func_09C1A380_demo_sub: movie stream state machine step, overlay demo_sub.ovl (ULES01213). */

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct V434 {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24(u16);
    virtual void vfunc_28(char *, s32);
    virtual void vfunc_2C();
    virtual void vfunc_30(s32);
} V434;

extern V434 *D_089CC434;
extern Unk08A62C40 *D_08A62C40;
extern s32 D_08A62C4C;
extern "C" {
extern s32 sceMpegQueryStreamOffset(char *, char *, char *);
extern s32 sceMpegQueryStreamSize(char *, char *);
extern s32 sceKernelSetEventFlag(s32, u32);
extern s32 sceKernelPollEventFlag(s32, s32, s32, s32);
extern void func_09C1AAB0_demo_sub(char *);
extern void func_09C1AD28_demo_sub(char *);
}

extern "C" void func_09C1A380_demo_sub(char *arg0) {
    switch (*(u8 *)arg0) {
    case 0:
        break;
    case 1:
        func_09C1AAB0_demo_sub(arg0);
        *(u8 *)arg0 = 2;
        break;
    case 2:
        D_089CC434->vfunc_24(*(u16 *)(arg0 + 2));
        *(u8 *)arg0 = 3;
        break;
    case 3:
        D_089CC434->vfunc_28(arg0 + 0xC, 0x800);
        sceMpegQueryStreamOffset(arg0 + 0x83C, arg0 + 0xC, arg0 + 0x810);
        sceMpegQueryStreamSize(arg0 + 0xC, arg0 + 0x814);
        *(u32 *)(arg0 + 0x814) >>= 11;
        *(s32 *)(arg0 + 0x80C) = 0;
        *(u8 *)arg0 = 4;
        break;
    case 4:
        D_089CC434->vfunc_30(*(s32 *)(arg0 + 0x810));
        *(u8 *)arg0 = 5;
        break;
    case 5:
        sceKernelSetEventFlag(*(s32 *)(arg0 + 0x830), 1);
        *(u8 *)arg0 = 6;
        break;
    case 6:
        sceKernelSetEventFlag(*(s32 *)(arg0 + 0x830), 0x100);
        D_08A62C4C = 0;
        if (sceKernelPollEventFlag(*(s32 *)(arg0 + 0x830), 0xB0, 0, 0) == (s32)0x800201AF) {
            break;
        }
        *(u8 *)arg0 = 7;
        break;
    case 7:
        D_08A62C40->unk801A0 = 0;
        D_089CC434->vfunc_2C();
        func_09C1AD28_demo_sub(arg0);
        *(u8 *)arg0 = 0;
        break;
    }
}
