/* unit_09A981C0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A981C0_download_task.
 */

#include "unk_queue.h"

typedef int s32;

/* Loader of the network modules; only the fields seen here are named. */
typedef struct Loader {
    char pad0[0x28];
    s32 heap;           /* 0x28 */
    s32 thread;         /* 0x2C */
    char done;          /* 0x30 */
    char pad31[0x34 - 0x31];
    s32 unload;         /* 0x34 */
} Loader;

extern "C" {
extern Unk089CC434 *D_089CC434;
extern void func_088B86D4(Unk089CC434 *, s32);
extern s32 sceUtilityLoadModule(s32);
extern s32 sceUtilityUnloadModule(s32);
extern s32 sceKernelExitDeleteThread(s32);

/* Thread: loads or unloads the network modules 0x102 to 0x106, then sets done. */
s32 func_09A981C0_download_task(s32 size, Loader **arg) {
    Loader *self = *arg;

    self->done = 0;
    if (self->unload == 0) {
        sceUtilityLoadModule(0x102);
        sceUtilityLoadModule(0x103);
        sceUtilityLoadModule(0x104);
        sceUtilityLoadModule(0x105);
        sceUtilityLoadModule(0x106);
        self->heap = D_089CC434->vfunc_44(0x2B, 2);
    } else {
        func_088B86D4(D_089CC434, self->heap);
        sceUtilityUnloadModule(0x106);
        sceUtilityUnloadModule(0x105);
        sceUtilityUnloadModule(0x104);
        sceUtilityUnloadModule(0x103);
        sceUtilityUnloadModule(0x102);
    }
    self->done = 1;
    sceKernelExitDeleteThread(0);
    return 0;
}
}
