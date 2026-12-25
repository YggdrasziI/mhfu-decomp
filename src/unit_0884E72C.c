/* unit_0884E72C: 0x0884E72C-0x0884E788 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_0884E72C: 0x0884E72C-0x0884E788 (ULES01213) */

#include "unk_queue.h"

typedef int s32;
typedef unsigned int u32;

extern void sceKernelDcacheInvalidateRange(const void *, u32);
extern s32 sceIoRead(s32, void *, u32);

s32 func_0884E72C(Unk089CC434 *arg0, s32 arg1, Unk089CC434_4 *arg2) {
    sceKernelDcacheInvalidateRange(arg0->unk9300, 0x20000);
    return sceIoRead(arg1, arg0->unk9300, arg2->unk8);
}
