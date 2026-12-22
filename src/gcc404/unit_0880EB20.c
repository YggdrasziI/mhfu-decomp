/* unit_0880EB20: 0x0880EB20-0x0880EB4C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

typedef struct {
    char pad0[0xE];
    short file; /* 0x0E */
} File;

extern int func_0880B368(void);
extern int func_08808C80(int, int);

int func_0880EB20(File *fp) {
    return func_08808C80(func_0880B368(), fp->file);
}
