/* unit_08907D40: 0x08907D40-0x08907D68 (ULES01213)
 *
 * func_089087C0 on the current display list.
 * Bounds (hypothesis): 1 function between code still in assembly. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 */

extern void *D_09A5E7F8;
extern int func_089087C0(void *, int);

int func_08907D40(int a) {
    return func_089087C0(D_09A5E7F8, a);
}
