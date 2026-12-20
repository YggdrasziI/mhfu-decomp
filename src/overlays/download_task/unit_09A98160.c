/* unit_09A98160: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A98160_download_task.
 */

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

extern char D_09AA80F8_download_task[];
extern s32 func_09A981C0_download_task(s32, Loader **);
extern s32 sceKernelCreateThread(const char *, void *, s32, s32, s32, void *);
extern s32 sceKernelStartThread(s32, s32, void *);

/* Starts the thread that loads (unload == 0) or unloads the network modules. */
void func_09A98160_download_task(Loader *self, s32 unload) {
    Loader *arg;

    self->unload = unload;
    self->thread = sceKernelCreateThread(D_09AA80F8_download_task, func_09A981C0_download_task, 0x10, 0x1000, 0, 0);
    arg = self;
    sceKernelStartThread(self->thread, 4, &arg);
}
