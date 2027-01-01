/* unit_09C1AD28: 0x09C1AD28-0x09C1ADC0, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1AD28_demo_sub.
 */
#include "unk_demo.h"
#include "unk_heap.h"

/* func_09C1AD28_demo_sub: releases the movie player (threads, event flag,
 * MPEG streams, ringbuffer), then func_08898748(D_09A0B540, 0x13). */

typedef int s32;

extern Unk09A0B540 *D_09A0B540;
extern s32 sceKernelTerminateDeleteThread(s32);
extern s32 sceKernelDeleteEventFlag(s32);
extern s32 sceMpegFlushAllStream(void *);
extern s32 sceMpegFreeAvcEsBuf(void *, void *);
extern s32 sceMpegUnRegistStream(void *, void *);
extern s32 sceMpegDelete(void *);
extern s32 sceMpegRingbufferDestruct(void *);
extern s32 sceMpegFinish(void);
extern void func_08898748(Unk09A0B540 *, s32);

void func_09C1AD28_demo_sub(Unk09C1C0C8 *p)
{
    sceKernelTerminateDeleteThread(p->unk824);
    sceKernelTerminateDeleteThread(p->unk828);
    sceKernelTerminateDeleteThread(p->unk82C);
    sceKernelDeleteEventFlag(p->unk830);
    sceMpegFlushAllStream((char *)&p->unk83C);
    sceMpegFreeAvcEsBuf((char *)&p->unk83C, p->unk8F0);
    sceMpegUnRegistStream((char *)&p->unk83C, p->unk8E8);
    sceMpegUnRegistStream((char *)&p->unk83C, p->unk8EC);
    sceMpegDelete((char *)&p->unk83C);
    sceMpegRingbufferDestruct(p->unk840);
    sceMpegFinish();
    func_08898748(D_09A0B540, 0x13);
}
