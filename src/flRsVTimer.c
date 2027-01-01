/* flRsVTimer.c: 0x0889F018-0x0889F07C (ULES01213), a virtual-timer handler
 *
 * File name proven from an earlier build: in Monster Hunter Portable 2nd
 * (ULJM05156), whose assertions are kept, the function 0x08890E58 asserts
 * `vtid==VTimerCtx.timerID` (file "flRsVTimer.c", line 0x94); func_0889F03C is
 * that function without the assertion (its first argument is `vtid`, the word
 * D_09A0B5B0.unk0 is `VTimerCtx.timerID`, offset of the member in VTimerCtx not
 * known). func_0889F018, which starts the same timer, precedes it in both
 * builds; that it belongs to the same file is a hypothesis. Names are not known.
 */

#include "unk_snddrv.h"

typedef int s32;

extern Unk09A0B5B0 D_09A0B5B0;
extern void func_0889EF04(s32);
extern int sceKernelStartVTimer(s32);

s32 func_0889F018(void) {
    sceKernelStartVTimer(D_09A0B5B0.unk0);
    return 0;
}

s32 func_0889F03C(s32 arg0, s32 arg1, s32 arg2, Unk09A0B5B0 *arg3) {
    arg3->unk8 = arg3->unk8 + 1;
    func_0889EF04(2);
    func_0889EF04(0);
    return arg3->unk4;
}
