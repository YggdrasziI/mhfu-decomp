/* unit_09A981C0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A981C0_download_task.
 */
#include "unk_task.h"
#include "unk_queue.h"

typedef int s32;

extern "C" {
extern Unk089CC434 *D_089CC434;
extern void func_088B86D4(Unk089CC434 *, s32);
extern s32 sceUtilityLoadModule(s32);
extern s32 sceUtilityUnloadModule(s32);
extern s32 sceKernelExitDeleteThread(s32);
}

/* Thread: loads or unloads the network modules 0x102 to 0x106, then sets done. */
extern "C" s32 func_09A981C0_download_task(s32 size, Unk089BACA8 **arg) {
    Unk089BACA8 *self = *arg;

    self->unk30 = 0;
    if (self->unk34 == 0) {
        sceUtilityLoadModule(0x102);
        sceUtilityLoadModule(0x103);
        sceUtilityLoadModule(0x104);
        sceUtilityLoadModule(0x105);
        sceUtilityLoadModule(0x106);
        self->unk28 = D_089CC434->vfunc_44(0x2B, 2);
    } else {
        func_088B86D4(D_089CC434, self->unk28);
        sceUtilityUnloadModule(0x106);
        sceUtilityUnloadModule(0x105);
        sceUtilityUnloadModule(0x104);
        sceUtilityUnloadModule(0x103);
        sceUtilityUnloadModule(0x102);
    }
    self->unk30 = 1;
    sceKernelExitDeleteThread(0);
    return 0;
}
