/* unit_0880E880: 0x0880E880-0x0880E8F0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

typedef __builtin_va_list va_list;
#define va_start(v, l) __builtin_va_start(v, l)
#define va_end(v) __builtin_va_end(v)

struct SBuf {
    unsigned char *base;
    int size;
};

struct File {
    unsigned char *p;
    int r;
    int w;
    short flags;
    short file;
    struct SBuf bf;
    char rest[0x5C - 0x18];
};

extern int func_0880F68C(void *, struct File *, const char *, va_list);

int func_0880E880(void *ptr, char *str, const char *fmt, ...) {
    int ret;
    va_list ap;
    struct File f;

    f.flags = 0x208;
    f.bf.base = f.p = (unsigned char *)str;
    f.bf.size = f.w = 0x7FFFFFFF;
    f.file = -1;
    va_start(ap, fmt);
    ret = func_0880F68C(ptr, &f, fmt, ap);
    va_end(ap);
    *f.p = 0;
    return ret;
}
