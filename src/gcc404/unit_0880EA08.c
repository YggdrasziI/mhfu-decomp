/* unit_0880EA08: 0x0880EA08-0x0880EA8C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

typedef struct {
    char pad0[0xC];
    short flags;           /* 0x0C */
    short file;           /* 0x0E */
} File;

extern int func_0880B368(void);
extern int func_0880B494(int, int, int, int);
extern int func_08811AC4(int, int, const char *, int);

int func_0880EA08(File *fp, const char *buf, int n) {
    if (fp->flags & 0x100)
        func_0880B494(func_0880B368(), fp->file, 0, 2);
    fp->flags &= ~0x1000;
    return func_08811AC4(func_0880B368(), fp->file, buf, n);
}
