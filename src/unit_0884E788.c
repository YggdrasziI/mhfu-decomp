/* unit_0884E788: 0x0884E788-0x0884E7FC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_0884E788: 0x0884E788-0x0884E7FC (ULES01213) */

#include "unk_queue.h"

typedef int s32;

extern s32 func_0884E7FC(Unk089CC434 *, Unk089CC434_4 *);
extern void memcpy(void *, void *, s32);
extern s32 sceKernelDcacheWritebackAll(void);

void func_0884E788(Unk089CC434 *arg0, Unk089CC434_4 *arg1) {
    if (func_0884E7FC(arg0, arg1) != 0) {
        memcpy((char *)arg1->unk4 + arg1->unkC, arg0->unk9300,
               arg1->unk8);
        sceKernelDcacheWritebackAll();
    } else if (arg1->unk14 != 0) {
        *arg1->unk14 = 1;
    }
}
