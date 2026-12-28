/* unit_088805A0: 0x088805A0-0x08880660 (ULES01213)
 *
 * Thread entry; loads utility modules 0x300-0x302, stores
 * their results in the state block passed through argp, then waits until
 * the 0x38 virtual method of D_089CC434 returns 0.
 *
 * C++: one virtual call.
 */

#include "unk_queue.h"
#include "unk_sound.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CC434 *D_089CC434;
extern char D_089B918C;
extern s32 sceUtilityLoadModule(s32);
extern s32 sceKernelDelayThreadCB(u32);
extern s32 sceKernelExitDeleteThread(s32);

s32 func_088805A0(u32 args, void *argp) {
    Unk08A62D8C *p = *(Unk08A62D8C **)argp;

    p->unk562428 = sceUtilityLoadModule(0x300);
    p->unk56242C = sceUtilityLoadModule(0x301);
    p->unk562430 = sceUtilityLoadModule(0x302);
    p->unk308BC4 = &D_089B918C;
    for (;;) {
        if (!D_089CC434->vfunc_38()) break;
        sceKernelDelayThreadCB(10000);
    }
    p->unk562421 = 1;
    sceKernelExitDeleteThread(0);
    return 0;
}

}
