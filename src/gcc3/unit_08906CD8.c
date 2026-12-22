/* unit_08906CD8: 0x08906CD8-0x08906D08 (ULES01213)
 *
 * Module stop: calls the function held in D_0890F934, if the symbol exists.
 * Bounds (hypothesis): 1 function between code still in assembly. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 */

extern void (*D_0890F934)(void) __attribute__((weak));

int module_stop(void) {
    if (&D_0890F934) {
        D_0890F934();
    }
    return 0;
}
