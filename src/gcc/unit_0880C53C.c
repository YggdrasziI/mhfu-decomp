/* unit_0880C53C: 0x0880C53C-0x0880C578 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly. GCC 4.1.0
 * (decomp.toml [compiler.dirs."src/gcc"]).
 */

extern int D_089CBAD8;
extern int D_089CBAD4;
extern int sceKernelCpuSuspendIntr(void);

void func_0880C53C(void) {
    int s = sceKernelCpuSuspendIntr();
    if (D_089CBAD8 == 0) {
        D_089CBAD4 = s;
    }
    D_089CBAD8++;
}
