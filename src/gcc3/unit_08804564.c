/* unit_08804564: 0x08804564-0x08804580 (ULES01213)
 *
 * sceIoRename.
 * Bounds (hypothesis): 1 function between code still in assembly. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 */

extern int sceIoRename(const char *, const char *);

int func_08804564(const char *a, const char *b) {
    return sceIoRename(a, b);
}
