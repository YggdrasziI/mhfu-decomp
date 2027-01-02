/* unit_088041C8: 0x088041C8-0x08804290 (ULES01213)
 *
 * Ends the program: stops and unloads its modules, with a kernel message on
 * one path.
 * Bounds (hypothesis): 1 function between code still in assembly. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]). .rodata: 0x0890F900-0x0890F934.
 */

typedef int s32;

extern s32 _getmodreent(void) __attribute__((weak));
extern s32 __getreent(void);
extern void _reclaim_reent(s32);
extern s32 func_0880C7E0(s32);
extern int sceKernelPrintf(const char *, ...);
extern s32 sceKernelExitThread(s32);
extern s32 sceKernelGetModuleId(void);
extern int sceKernelStopModule(s32, s32, void *, int *, void *);
extern int sceKernelUnloadModule(s32);
extern int sceKernelStopUnloadSelfModuleWithStatus(s32, s32, void *, int *, void *);

void _exit(s32 arg0) {
    s32 id;
    int status;

    if (_getmodreent != 0) {
        id = _getmodreent();
        if (id != __getreent()) {
            sceKernelPrintf("libc:%s: should be called from main thread\n", __FUNCTION__);
            sceKernelExitThread(arg0);
        }
        _reclaim_reent(id);
        id = func_0880C7E0(id);
        if (sceKernelGetModuleId() != id) {
            sceKernelStopModule(id, 0, 0, &status, 0);
            sceKernelUnloadModule(id);
            sceKernelExitThread(arg0);
        }
    }
    sceKernelStopUnloadSelfModuleWithStatus(1, 0, 0, 0, 0);
}
