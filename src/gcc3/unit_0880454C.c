/* unit_0880454C: 0x0880454C-0x0880455C (ULES01213)
 *
 * Stores the mode 0x2000 in the second word of a record (fstat-like, hypothesis).
 * Bounds (hypothesis): 1 function between code still in assembly. Sony GCC 3.3.3
 * (decomp.toml [compiler.dirs."src/gcc3"]).
 */

typedef struct {
    int dev;
    int mode;
} Stat;

int func_0880454C(int fd, Stat *st) {
    st->mode = 0x2000;
    return 0;
}
