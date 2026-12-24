/* unit_088905EC: 0x088905EC-0x0889064C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_main.h"

typedef int s32;

extern char func_0889064C;
extern s32 sceKernelSetVTimerHandlerWide(s32, long long, void *, void *);
extern int sceKernelStartVTimer(s32);

void func_088905EC(Unk08A631A0 *arg0) {
    sceKernelSetVTimerHandlerWide(arg0->unkF7F028, 0, &func_0889064C, (char *)arg0);
    sceKernelStartVTimer(arg0->unkF7F028);
    arg0->unkF7F02C = 0;
}
