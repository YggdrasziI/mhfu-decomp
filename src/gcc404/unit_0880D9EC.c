/* unit_0880D9EC: 0x0880D9EC-0x0880DA44 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

typedef __builtin_va_list va_list;
#define va_start(ap, l) __builtin_va_start(ap, l)
#define va_end(ap) __builtin_va_end(ap)
typedef struct { int pad[2]; void *out; } R;
extern R *func_0880B368(void);
extern int func_08811408(void *fp, const char *fmt, va_list ap);

int func_0880D9EC(const char *fmt, ...) {
    int ret;
    va_list ap;

    va_start(ap, fmt);
    ret = func_08811408(func_0880B368()->out, fmt, ap);
    va_end(ap);
    return ret;
}
