/* unit_0884DBA8: 0x0884DBA8-0x0884DBB8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_queue.h"

typedef int s32;

extern s32 sceKernelDeleteThread(s32);

void func_0884DBA8(Unk089CC434 *arg0) {
    sceKernelDeleteThread(arg0->unk29344);
}
