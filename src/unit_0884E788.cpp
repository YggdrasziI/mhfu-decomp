/* unit_0884E788: 0x0884E788-0x0884E7FC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_0884E788: 0x0884E788-0x0884E7FC (ULES01213) */

#include "unk_queue.h"

typedef int s32;

extern "C" {
extern void memcpy(void *, void *, s32);
extern s32 sceKernelDcacheWritebackAll(void);
}

void Unk089BAAA8::func_0884E788(Unk089CC434_4 *arg1) {
    if (func_0884E7FC(arg1)) {
        memcpy((char *)arg1->unk4 + arg1->unkC, unk9300,
               arg1->unk8);
        sceKernelDcacheWritebackAll();
    } else if (arg1->unk14 != 0) {
        *arg1->unk14 = 1;
    }
}
