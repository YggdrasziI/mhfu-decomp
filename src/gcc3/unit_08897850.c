/* unit_08897850: 0x08897850-0x0889786C (ULES01213)
 *
 * Prepares the SAS core with 256 samples per call.
 * Bounds (hypothesis): 1 function; the call to func_088972F8 is not inlined, so it is not in its file.
 * Sony GCC 3.3.3 (decomp.toml [compiler.dirs."src/gcc3"]).
 */

extern int func_088972F8(int grain);

int func_08897850(void) {
    return func_088972F8(0x100);
}
