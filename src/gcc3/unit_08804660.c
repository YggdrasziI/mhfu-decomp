/* unit_08804660: 0x08804660-0x08804670 (ULES01213)
 *
 * Stores -1 through the pointer.
 * Bounds (hypothesis): 1 function between code still in assembly. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 */

int func_08804660(int *p) {
    *p = -1;
    return 0;
}
