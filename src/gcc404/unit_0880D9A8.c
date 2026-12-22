/* unit_0880D9A8: 0x0880D9A8-0x0880D9EC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

typedef __builtin_va_list va_list;
#define va_start(ap, l) __builtin_va_start(ap, l)
#define va_end(ap) __builtin_va_end(ap)
typedef struct { int pad[2]; void *out; } R;
extern int func_0880F68C(R *ptr, void *fp, const char *fmt, va_list ap);

int func_0880D9A8(R *ptr, const char *fmt, ...) {
    int ret;
    va_list ap;

    va_start(ap, fmt);
    ret = func_0880F68C(ptr, ptr->out, fmt, ap);
    va_end(ap);
    return ret;
}
