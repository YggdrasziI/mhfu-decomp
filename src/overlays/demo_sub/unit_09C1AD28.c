/* unit_09C1AD28: 0x09C1AD28-0x09C1ADC0, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1AD28_demo_sub.
 */
#include "unk_heap.h"

/* func_09C1AD28_demo_sub: releases the movie player (threads, event flag,
 * MPEG streams, ringbuffer), then func_08898748(D_09A0B540, 0x13). */

typedef int s32;

extern Unk09A0B540 *D_09A0B540;
extern s32 sceKernelTerminateDeleteThread(s32);
extern s32 sceKernelDeleteEventFlag(s32);
extern s32 sceMpegFlushAllStream(void *);
extern s32 sceMpegFreeAvcEsBuf(void *, s32);
extern s32 sceMpegUnRegistStream(void *, s32);
extern s32 sceMpegDelete(void *);
extern s32 sceMpegRingbufferDestruct(void *);
extern s32 sceMpegFinish(void);
extern void func_08898748(Unk09A0B540 *, s32);

void func_09C1AD28_demo_sub(char *p)
{
    sceKernelTerminateDeleteThread(*(s32 *)(p + 0x824));
    sceKernelTerminateDeleteThread(*(s32 *)(p + 0x828));
    sceKernelTerminateDeleteThread(*(s32 *)(p + 0x82C));
    sceKernelDeleteEventFlag(*(s32 *)(p + 0x830));
    sceMpegFlushAllStream(p + 0x83C);
    sceMpegFreeAvcEsBuf(p + 0x83C, *(s32 *)(p + 0x8F0));
    sceMpegUnRegistStream(p + 0x83C, *(s32 *)(p + 0x8E8));
    sceMpegUnRegistStream(p + 0x83C, *(s32 *)(p + 0x8EC));
    sceMpegDelete(p + 0x83C);
    sceMpegRingbufferDestruct(p + 0x840);
    sceMpegFinish();
    func_08898748(D_09A0B540, 0x13);
}
