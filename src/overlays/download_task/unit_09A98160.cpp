/* unit_09A98160: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A98160_download_task.
 */
#include "unk_task.h"

typedef int s32;

extern "C" {
extern char D_09AA80F8_download_task[];
extern s32 func_09A981C0_download_task(s32, Unk089BACA8 **);
extern s32 sceKernelCreateThread(const char *, void *, s32, s32, s32, void *);
extern s32 sceKernelStartThread(s32, s32, void *);
}

/* Starts the thread that loads (unload == 0) or unloads the network modules. */
void Unk089BACA8::func_09A98160_download_task(s32 unload) {
    Unk089BACA8 *arg;

    this->unk34 = unload;
    this->unk2C = sceKernelCreateThread(D_09AA80F8_download_task, (void *)func_09A981C0_download_task, 0x10, 0x1000, 0, 0);
    arg = this;
    sceKernelStartThread(this->unk2C, sizeof(arg), &arg);
}
