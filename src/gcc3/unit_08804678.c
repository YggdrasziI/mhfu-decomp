/* unit_08804678: 0x08804678-0x088046E0 (ULES01213)
 *
 * Installs (handler not null: register, then enable) or removes a handler of
 * sub-interrupts of interrupt 30.
 * Bounds (hypothesis): 1 function between code still in assembly. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 */

extern int sceKernelRegisterSubIntrHandler(int, int, void *, void *);
extern int sceKernelEnableSubIntr(int, int);
extern int sceKernelReleaseSubIntrHandler(int, int);

int func_08804678(int no, void *handler, void *arg) {
    int ret;
    if (handler != 0) {
        ret = sceKernelRegisterSubIntrHandler(30, no, handler, arg);
        if (ret >= 0) {
            ret = sceKernelEnableSubIntr(30, no);
        }
    } else {
        ret = sceKernelReleaseSubIntrHandler(30, no);
    }
    return ret;
}
