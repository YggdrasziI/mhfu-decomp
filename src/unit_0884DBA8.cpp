/* unit_0884DBA8: 0x0884DBA8-0x0884DBB8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_queue.h"
#pragma exceptions off

typedef int s32;

extern "C" {
extern s32 sceKernelDeleteThread(s32);
}

void Unk089BAAA8::vfunc_10() {
    sceKernelDeleteThread(unk29344);
}
