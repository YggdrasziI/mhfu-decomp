/* unit_0880EA8C: 0x0880EA8C-0x0880EB20 (ULES01213)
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
extern int func_0880B494(int, int, int, int);

int func_0880EA8C(File *fp, int offset, int whence) {
    int ret;

    ret = func_0880B494(func_0880B368(), fp->file, offset, whence);
    if (ret == -1)
        fp->flags &= ~0x1000;
    else {
        fp->flags |= 0x1000;
        fp->offset = ret;
    }
    return ret;
}
