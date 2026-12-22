/* unit_08908A8C: 0x08908A8C-0x08908A98 (ULES01213)
 *
 * Address 0x10 bytes after the argument, null for null.
 * Bounds (hypothesis): 1 function between code still in assembly. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 */

void *func_08908A8C(char *p) {
    return p ? p + 0x10 : 0;
}
