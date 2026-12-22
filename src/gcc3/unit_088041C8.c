/* unit_088041C8: 0x088041C8-0x08804290 (ULES01213)
 *
 * Ends the program: stops and unloads its modules, with a kernel message on
 * one path.
 * Bounds (hypothesis): 1 function between code still in assembly. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 */

typedef int s32;

extern s32 func_0880C5A0(void) __attribute__((weak));
extern s32 func_0880B368(void);
extern void func_0880E19C(s32);
extern s32 func_0880C7E0(s32);
extern char D_0890F900[];
extern char D_0890F908[];
extern int sceKernelPrintf(const char *, ...);
extern s32 sceKernelExitThread(s32);
extern s32 sceKernelGetModuleId(void);
extern int sceKernelStopModule(s32, s32, void *, int *, void *);
extern int sceKernelUnloadModule(s32);
extern int sceKernelStopUnloadSelfModuleWithStatus(s32, s32, void *, int *, void *);

void func_088041C8(s32 arg0) {
    s32 id;
    int status;

    if (func_0880C5A0 != 0) {
        id = func_0880C5A0();
        if (id != func_0880B368()) {
            sceKernelPrintf(D_0890F908, D_0890F900);
            sceKernelExitThread(arg0);
        }
        func_0880E19C(id);
        id = func_0880C7E0(id);
        if (sceKernelGetModuleId() != id) {
            sceKernelStopModule(id, 0, 0, &status, 0);
            sceKernelUnloadModule(id);
            sceKernelExitThread(arg0);
        }
    }
    sceKernelStopUnloadSelfModuleWithStatus(1, 0, 0, 0, 0);
}
