/* unit_09C1A958: 0x09C1A958-0x09C1AAB0, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1A958_demo_sub.
 */
#include "unk_demo.h"
#include "unk_draw.h"

/* Thread entry (an infinite loop, no return) started by func_09C1AAB0_demo_sub:
 * decodes the audio access units. The three threads (func_09C1A550_demo_sub,
 * func_09C1A6B8_demo_sub, func_09C1A958_demo_sub) share a context passed by
 * pointer in the thread arguments; its fields are raw offsets.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern s32 D_08A62C4C;
extern Unk08A62C40 *D_08A62C40;

extern int sceKernelWaitEventFlag(s32, s32, s32, void *, void *);
extern s32 sceKernelPollEventFlag(s32, s32, s32, void *);
extern s32 sceKernelSetEventFlag(s32, u32);
extern int sceKernelClearEventFlag(s32, s32);
extern s32 sceKernelExitThread(s32);
extern s32 sceKernelDelayThread(u32);
extern s32 sceMpegRingbufferAvailableSize(char *);
extern s32 sceMpegRingbufferPut(char *, s32, s32);
extern s32 sceMpegGetAvcAu(char *, void *, char *, void *);
extern s32 sceMpegAvcDecode(char *, char *, s32, s32 *, s32 *);
extern s32 sceMpegAvcDecodeStop(char *, s32, s32 *, s32 *);
extern s32 sceMpegGetAtracAu(char *, void *, char *, void *);
extern s32 sceMpegAtracDecode(char *, char *, char *, s32);
extern int sceDisplaySetFrameBuf(void *, s32, s32, s32);
extern s32 func_08897AE0(s32, s32, s32, void *);

#define EVF(s) ((s)->unk830)
#define NOT_MATCH 0x800201AF

void func_09C1A958_demo_sub(s32 args, Unk09C1C0C8 **argp) {
    Unk09C1C0C8 *s;
    char *out;
    u8 buf;
    s32 first;
    s32 r;
    s32 v;

    s = *argp;
    buf = 0;
    first = 1;
    sceKernelWaitEventFlag(EVF(s), 2, 0, 0, 0);
    while (1) {
        if (sceKernelPollEventFlag(EVF(s), 8, 0, 0) != NOT_MATCH) {
            sceKernelSetEventFlag(EVF(s), 0x20);
            sceKernelExitThread(0);
        }
        r = sceMpegGetAtracAu((char *)&s->unk83C, s->unk8EC, (char *)&s->unk938, 0);
        if (r == 0) {
            out = s->unk8E0 + (buf << 13);
            sceMpegAtracDecode((char *)&s->unk83C, (char *)&s->unk938, out, first);
            v = s->unk938.unk4;
            if (v != -1) {
                s->unk838 = v;
            } else {
                s->unk838 += 0x1054;
            }
            if (first == 0) {
                func_08897AE0(0, *(s32 *)&s->unk984, *(s32 *)&s->unk984, out);
                buf ^= 1;
            }
            first = 0;
        } else if (r == 0x80618001) {
            sceKernelDelayThread(10000);
            if (sceKernelPollEventFlag(EVF(s), 4, 0, 0) != NOT_MATCH) {
                sceKernelSetEventFlag(EVF(s), 0x20);
                sceKernelExitThread(0);
            }
        }
    }
}
