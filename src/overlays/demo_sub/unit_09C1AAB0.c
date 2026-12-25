/* unit_09C1AAB0: 0x09C1AAB0-0x09C1AD28, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1AAB0_demo_sub.
 */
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
extern void func_09C1A6B8_demo_sub(s32, char **);
extern void func_09C1A958_demo_sub(s32, char **);
extern char D_09C1C0C8_demo_sub[];
extern s32 func_08898694(Unk09A0B540 *, s32, s32);
extern s32 func_09C1A510_demo_sub();
extern void func_09C1A550_demo_sub(s32, char **);
extern s32 sceMpegInit(void);
extern s32 sceMpegRingbufferQueryMemSize(s32);
extern s32 sceMpegRingbufferConstruct(void *, s32, s32, s32, void *, s32);
extern s32 sceMpegQueryMemSize(s32);
extern s32 sceMpegCreate(void *, s32, s32, void *, s32, s32, s32);
extern s32 sceMpegRegistStream(void *, s32, s32);
extern s32 sceMpegMallocAvcEsBuf(void *);
extern s32 sceMpegInitAu(void *, s32, void *);
extern s32 sceMpegQueryAtracEsSize(void *, void *, void *);
extern s32 sceKernelGetThreadCurrentPriority(void);
extern s32 sceKernelCreateThread(const char *, void *, s32, s32, u32, void *);
extern s32 sceKernelStartThread(s32, s32, void *);

void func_09C1AAB0_demo_sub(char *p)
{
    s32 ring;
    s32 v;
    s32 pri;

    ring = func_08898694(D_09A0B540, 0x13, 0x348A00);
    *(s32 *)(p + 0x8D4) = func_08898694(D_09A0B540, 0x13, 0x10000);
    *(s32 *)(p + 0x8D8) = func_08898694(D_09A0B540, 0x13, 0x112000);
    v = func_08898694(D_09A0B540, 0x13, 0x880);
    *(s32 *)(p + 0x8DC) = v;
    if (v & 0x3F) {
        *(s32 *)(p + 0x8DC) = v + (0x40 - (v & 0x3F));
    }
    v = func_08898694(D_09A0B540, 0x13, 0x4040);
    *(s32 *)(p + 0x8E0) = v;
    if (v & 0x3F) {
        *(s32 *)(p + 0x8E0) = v + (0x40 - (v & 0x3F));
    }
    sceMpegInit();
    *(s32 *)(p + 0x8C0) = sceMpegRingbufferQueryMemSize(0x640);
    *(s32 *)(p + 0x8C4) = ring;
    sceMpegRingbufferConstruct(p + 0x840, 0x640, ring, *(s32 *)(p + 0x8C0),
                               func_09C1A510_demo_sub, 0);
    *(s32 *)(p + 0x8C8) = sceMpegQueryMemSize(0);
    *(s32 *)(p + 0x8CC) = *(s32 *)(p + 0x8D4);
    sceMpegCreate(p + 0x83C, *(s32 *)(p + 0x8CC), *(s32 *)(p + 0x8C8), p + 0x840,
                  0x200, 0, 0);
    *(s32 *)(p + 0x8E8) = sceMpegRegistStream(p + 0x83C, 0, 0);
    *(s32 *)(p + 0x8F0) = sceMpegMallocAvcEsBuf(p + 0x83C);
    sceMpegInitAu(p + 0x83C, *(s32 *)(p + 0x8F0), p + 0x8F8);
    *(s32 *)(p + 0x8EC) = sceMpegRegistStream(p + 0x83C, 1, 0);
    sceMpegQueryAtracEsSize(p + 0x83C, p + 0x978, p + 0x97C);
    sceMpegInitAu(p + 0x83C, *(s32 *)(p + 0x8DC), p + 0x938);
    pri = sceKernelGetThreadCurrentPriority();
    *(s32 *)(p + 0x824) = sceKernelCreateThread(D_09C1B5C0_demo_sub, func_09C1A550_demo_sub,
                                                pri - 3, 0x800, 0, 0);
    *(s32 *)(p + 0x828) = sceKernelCreateThread(D_09C1B5D0_demo_sub, func_09C1A6B8_demo_sub,
                                                pri - 1, 0x800, 0, 0);
    *(s32 *)(p + 0x82C) = sceKernelCreateThread(D_09C1B5E0_demo_sub, func_09C1A958_demo_sub,
                                                pri - 3, 0x800, 0, 0);
    sceKernelStartThread(*(s32 *)(p + 0x824), 4, D_09C1C0C8_demo_sub);
    sceKernelStartThread(*(s32 *)(p + 0x82C), 4, D_09C1C0C8_demo_sub);
    sceKernelStartThread(*(s32 *)(p + 0x828), 4, D_09C1C0C8_demo_sub);
    *(s32 *)(p + 0x834) = 0;
    *(s32 *)(p + 0x838) = 0;
    *(u8 *)(p + 0x980) = 0xFF;
}
