/* unit_0880F5E4: 0x0880F5E4-0x0880F630 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

extern int func_0880B368(void);
extern long func_0880F404(int reent, const char *s, char **ptr, int base);

long func_0880F5E4(const char *s, char **ptr, int base) {
    return func_0880F404(func_0880B368(), s, ptr, base);
}
