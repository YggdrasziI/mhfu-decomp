/* unit_0880E8F0: 0x0880E8F0-0x0880E978 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

typedef __builtin_va_list va_list;
#define va_start(v, l) __builtin_va_start(v, l)
#define va_end(v) __builtin_va_end(v)

typedef struct {
    unsigned char *base;
    int size;
} Buf;

typedef struct {
    unsigned char *p; /* 0x00 */
    int r;            /* 0x04 */
    int w;            /* 0x08 */
    short flags;      /* 0x0C */
    short file;       /* 0x0E */
    Buf bf;           /* 0x10 */
    char pad[0x44];
} File;

extern int func_0880B368(void);
extern int func_0880F68C(int, File *, const char *, va_list);

int func_0880E8F0(char *str, const char *fmt, ...) {
    int ret;
    va_list ap;
    File f;

    f.flags = 0x208;
    f.bf.base = f.p = (unsigned char *)str;
    f.bf.size = f.w = 0x7FFFFFFF;
    f.file = -1;
    va_start(ap, fmt);
    ret = func_0880F68C(func_0880B368(), &f, fmt, ap);
    va_end(ap);
    *f.p = 0;
    return ret;
}
