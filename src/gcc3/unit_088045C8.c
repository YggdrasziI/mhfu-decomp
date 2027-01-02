/* unit_088045C8: 0x088045C8-0x08804604 (ULES01213)
 *
 * Frees the partition block whose id is held in D_089CBA9C, then clears it.
 * .data: the pointer to it at 0x0890F934, which module_stop (unit_08906CD8) calls.
 * Bounds (hypothesis): 1 function between code still in assembly. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 */

extern int D_089CBA9C;
extern int sceKernelFreePartitionMemory(int);

void func_088045C8(void) {
    if (__builtin_expect(D_089CBA9C != 0, 0)) {
        sceKernelFreePartitionMemory(D_089CBA9C);
        D_089CBA9C = 0;
    }
}

void (*D_0890F934)(void) = func_088045C8;
