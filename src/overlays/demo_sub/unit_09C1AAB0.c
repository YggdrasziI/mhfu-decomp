/* unit_09C1AAB0: 0x09C1AAB0-0x09C1AD28, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1AAB0_demo_sub.
 */
#include "unk_demo.h"
#include "unk_heap.h"

/* func_09C1AAB0_demo_sub: MPEG player set-up. Allocates the buffers, builds
 * the ring buffer and the decoder, registers the two streams and starts the
 * three worker threads. */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern Unk09A0B540 *D_09A0B540;
extern char D_09C1B5C0_demo_sub[];
extern char D_09C1B5D0_demo_sub[];
extern char D_09C1B5E0_demo_sub[];
extern void func_09C1A6B8_demo_sub(s32, Unk09C1C0C8 **);
extern void func_09C1A958_demo_sub(s32, Unk09C1C0C8 **);
extern Unk09C1C0C8 *D_09C1C0C8_demo_sub;
extern char *func_08898694(Unk09A0B540 *, s32, s32);
extern s32 func_09C1A510_demo_sub();
extern void func_09C1A550_demo_sub(s32, Unk09C1C0C8 **);
extern s32 sceMpegInit(void);
extern s32 sceMpegRingbufferQueryMemSize(s32);
extern s32 sceMpegRingbufferConstruct(void *, s32, void *, s32, void *, void *);
extern s32 sceMpegQueryMemSize(s32);
extern s32 sceMpegCreate(void *, void *, s32, void *, s32, s32, s32);
extern void *sceMpegRegistStream(void *, s32, s32);
extern void *sceMpegMallocAvcEsBuf(void *);
extern s32 sceMpegInitAu(void *, void *, void *);
extern s32 sceMpegQueryAtracEsSize(void *, void *, void *);
extern s32 sceKernelGetThreadCurrentPriority(void);
extern s32 sceKernelCreateThread(const char *, void *, s32, s32, u32, void *);
extern s32 sceKernelStartThread(s32, s32, void *);

void func_09C1AAB0_demo_sub(Unk09C1C0C8 *p)
{
    char *ring;
    char *v;
    s32 pri;

    ring = func_08898694(D_09A0B540, 0x13, 0x348A00);
    p->unk8D4 = func_08898694(D_09A0B540, 0x13, 0x10000);
    p->unk8D8 = func_08898694(D_09A0B540, 0x13, 0x112000);
    v = func_08898694(D_09A0B540, 0x13, 0x880);
    p->unk8DC = v;
    if ((u32)v & 0x3F) {
        p->unk8DC = v + (0x40 - ((u32)v & 0x3F));
    }
    v = func_08898694(D_09A0B540, 0x13, 0x4040);
    p->unk8E0 = v;
    if ((u32)v & 0x3F) {
        p->unk8E0 = v + (0x40 - ((u32)v & 0x3F));
    }
    sceMpegInit();
    p->unk8C0 = sceMpegRingbufferQueryMemSize(0x640);
    p->unk8C4 = ring;
    sceMpegRingbufferConstruct(p->unk840, 0x640, ring, p->unk8C0,
                               func_09C1A510_demo_sub, 0);
    p->unk8C8 = sceMpegQueryMemSize(0);
    p->unk8CC = p->unk8D4;
    sceMpegCreate((char *)&p->unk83C, p->unk8CC, p->unk8C8, p->unk840,
                  0x200, 0, 0);
    p->unk8E8 = sceMpegRegistStream((char *)&p->unk83C, 0, 0);
    p->unk8F0 = sceMpegMallocAvcEsBuf((char *)&p->unk83C);
    sceMpegInitAu((char *)&p->unk83C, p->unk8F0, (char *)&p->unk8F8);
    p->unk8EC = sceMpegRegistStream((char *)&p->unk83C, 1, 0);
    sceMpegQueryAtracEsSize((char *)&p->unk83C, (char *)&p->unk978, (char *)&p->unk97C);
    sceMpegInitAu((char *)&p->unk83C, p->unk8DC, (char *)&p->unk938);
    pri = sceKernelGetThreadCurrentPriority();
    p->unk824 = sceKernelCreateThread(D_09C1B5C0_demo_sub, func_09C1A550_demo_sub,
                                                pri - 3, 0x800, 0, 0);
    p->unk828 = sceKernelCreateThread(D_09C1B5D0_demo_sub, func_09C1A6B8_demo_sub,
                                                pri - 1, 0x800, 0, 0);
    p->unk82C = sceKernelCreateThread(D_09C1B5E0_demo_sub, func_09C1A958_demo_sub,
                                                pri - 3, 0x800, 0, 0);
    sceKernelStartThread(p->unk824, sizeof(D_09C1C0C8_demo_sub), &D_09C1C0C8_demo_sub);
    sceKernelStartThread(p->unk82C, sizeof(D_09C1C0C8_demo_sub), &D_09C1C0C8_demo_sub);
    sceKernelStartThread(p->unk828, sizeof(D_09C1C0C8_demo_sub), &D_09C1C0C8_demo_sub);
    p->unk834 = 0;
    p->unk838 = 0;
    p->unk980 = 0xFF;
}
