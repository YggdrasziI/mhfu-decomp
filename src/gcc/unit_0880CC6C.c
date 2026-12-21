/* unit_0880CC6C: 0x0880CC6C-0x0880CC84 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly. GCC 4.1.0
 * (decomp.toml [compiler.dirs."src/gcc"]).
 */

int func_0880CC6C(unsigned long *y) {
    unsigned long x = *y;
    int k = __builtin_ctz(x);
    *y = x >> k;
    return k;
}
