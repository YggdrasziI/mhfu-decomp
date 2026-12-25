/* unit_09C1A550: 0x09C1A550-0x09C1A6B8, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1A550_demo_sub.
 */
#include "unk_draw.h"

/* Thread entry (an infinite loop, no return) started by func_09C1AAB0_demo_sub:
 * feeds the MPEG ring buffer. The three threads (func_09C1A550_demo_sub,
 * func_09C1A6B8_demo_sub, func_09C1A958_demo_sub) share a context passed by
 * pointer in the thread arguments; its fields are raw offsets.
 */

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

void func_09C1A550_demo_sub(s32 args, char **argp) {
    char *s;
    s32 started;
    s32 n;
    s32 avail;
    s32 k;

    s = *argp;
    started = 0;
    sceKernelWaitEventFlag(EVF(s), 1, 0, 0, 0);
    while (1) {
        if (sceKernelPollEventFlag(EVF(s), 8, 0, 0) != NOT_MATCH) {
            sceKernelSetEventFlag(EVF(s), 2);
            sceKernelSetEventFlag(EVF(s), 0x10);
            sceKernelExitThread(0);
        }
        n = *(s32 *)(s + 0x814) - *(s32 *)(s + 0x80C);
        if (n <= 0 || sceKernelPollEventFlag(EVF(s), 4, 0, 0) != NOT_MATCH) {
            if (!started) {
                sceKernelSetEventFlag(EVF(s), 2);
                started = 1;
            }
            sceKernelSetEventFlag(EVF(s), 4);
            sceKernelSetEventFlag(EVF(s), 0x10);
            sceKernelExitThread(0);
        }
        avail = sceMpegRingbufferAvailableSize(s + 0x840);
        if (avail > 0) {
            k = 0x20;
            if (avail < 0x20) {
                k = avail;
            }
            if (n < k) {
                k = n;
            }
            *(s32 *)(s + 0x80C) += sceMpegRingbufferPut(s + 0x840, k, avail);
        } else if (!started) {
            sceKernelSetEventFlag(EVF(s), 2);
            started = 1;
        }
        sceKernelDelayThread(10000);
    }
}
