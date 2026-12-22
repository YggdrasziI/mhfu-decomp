/* unit_0880E978: 0x0880E978-0x0880EA08 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

typedef struct {
    char pad0[0xC];
    short flags;           /* 0x0C */
    short file;           /* 0x0E */
    char pad10[0x40];
    int offset;           /* 0x50 */
} File;

extern int func_0880B368(void);
extern int func_0880DAFC(int, int, char *, int);

int func_0880E978(File *fp, char *buf, int n) {
    int ret;

    ret = func_0880DAFC(func_0880B368(), fp->file, buf, n);
    if (ret >= 0)
        fp->offset += ret;
    else
        fp->flags &= ~0x1000;
    return ret;
}
