/* unit_09C1A6B8: 0x09C1A6B8-0x09C1A958, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1A6B8_demo_sub.
 */
#include "unk_draw.h"

/* Thread entry (an infinite loop, no return) started by func_09C1AAB0_demo_sub:
 * decodes the video access units. The three threads (func_09C1A550_demo_sub,
 * func_09C1A6B8_demo_sub, func_09C1A958_demo_sub) share a context passed by
 * pointer in the thread arguments; its fields are raw offsets.
 * Speed setting (`optimize_for_size off`): it rotates the D_08A62C4C wait loop.
 */

#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern s32 D_08A62C4C;
extern Unk08A62C40 *D_08A62C40;

extern int sceKernelWaitEventFlag(s32, s32, s32, s32, s32);
extern s32 sceKernelPollEventFlag(s32, s32, s32, s32);
extern s32 sceKernelSetEventFlag(s32, u32);
extern int sceKernelClearEventFlag(s32, s32);
extern s32 sceKernelExitThread(s32);
extern s32 sceKernelDelayThread(u32);
extern s32 sceMpegRingbufferAvailableSize(char *);
extern s32 sceMpegRingbufferPut(char *, s32, s32);
extern s32 sceMpegGetAvcAu(char *, s32, char *, s32);
extern s32 sceMpegAvcDecode(char *, char *, s32, s32 *, s32 *);
extern s32 sceMpegAvcDecodeStop(char *, s32, s32 *, s32 *);
extern s32 sceMpegGetAtracAu(char *, s32, char *, s32);
extern s32 sceMpegAtracDecode(char *, char *, s32, s32);
extern int sceDisplaySetFrameBuf(s32, s32, s32, s32);
extern s32 func_08897AE0(s32, s32, s32, s32);

#define EVF(s) (*(s32 *)((s) + 0x830))
#define NOT_MATCH 0x800201AF

void func_09C1A6B8_demo_sub(s32 args, char **argp) {
    char *s;
    u8 buf;
    u8 mode;
    s32 base;
    s32 d;
    s32 r;
    s32 v;
    s32 done;
    s32 fb;

    s = *argp;
    done = 0;
    buf = 0;
    sceKernelWaitEventFlag(EVF(s), 2, 0, 0, 0);
    while (1) {
        if (sceKernelPollEventFlag(EVF(s), 8, 0, 0) != NOT_MATCH) {
            sceKernelSetEventFlag(EVF(s), 0x80);
            sceKernelExitThread(0);
        }
        sceKernelWaitEventFlag(EVF(s), 0x100, 0, 0, 0);
        sceKernelClearEventFlag(EVF(s), ~0x100);
        d = *(s32 *)(s + 0x834) - *(s32 *)(s + 0x838);
        mode = 1;
        if (d > 0x1775) {
            continue;
        }
        if (d < -0x1775) {
            mode = 2;
        }
        base = buf * 0x88000;
    get:
        r = sceMpegGetAvcAu(s + 0x83C, *(s32 *)(s + 0x8E8), s + 0x8F8, 0);
        if (r != 0) {
            goto retry;
        }
        fb = ((*(s32 *)(s + 0x8D8) + 0x1FFF) & ~0x1FFF) + base;
        sceMpegAvcDecode(s + 0x83C, s + 0x8F8, 0, &fb, &done);
        v = *(s32 *)(s + 0x8FC);
        if (v != -1) {
            *(s32 *)(s + 0x834) = v;
        } else {
            *(s32 *)(s + 0x834) += 0xBBB;
        }
        if (done != 0 && mode == 1) {
            while ((D_08A62C4C != 0) ^ 1) {
                sceKernelDelayThread(100);
            }
            *(u8 *)(s + 0x980) = buf;
            D_08A62C40->unk801A0 = 1;
            sceDisplaySetFrameBuf(((*(s32 *)(s + 0x8D8) + 0x1FFF) & ~0x1FFF) + *(u8 *)(s + 0x980) * 0x88000, 0x200, 3, 1);
            buf ^= 1;
        }
        if (mode != 1) {
            sceKernelSetEventFlag(EVF(s), 0x100);
        }
    }
retry:
    if (r == 0x80618001) {
        if (sceKernelPollEventFlag(EVF(s), 4, 0, 0) != NOT_MATCH) {
            fb = ((*(s32 *)(s + 0x8D8) + 0x1FFF) & ~0x1FFF) + base;
            sceMpegAvcDecodeStop(s + 0x83C, 0, &fb, &done);
            if (done != 0) {
                *(u8 *)(s + 0x980) = buf;
            }
            sceKernelSetEventFlag(EVF(s), 0x80);
            sceKernelExitThread(0);
        }
    }
    sceKernelDelayThread(10000);
    goto get;
}
