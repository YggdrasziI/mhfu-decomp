/* unit_0880C578: 0x0880C578-0x0880C5A0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly. GCC 4.1.0
 * (decomp.toml [compiler.dirs."src/gcc"]).
 */

extern int D_089CBAD8;
extern int D_089CBAD4;
extern void sceKernelCpuResumeIntr(int);

void __malloc_unlock(void) {
    if (--D_089CBAD8 == 0) {
        sceKernelCpuResumeIntr(D_089CBAD4);
    }
}
