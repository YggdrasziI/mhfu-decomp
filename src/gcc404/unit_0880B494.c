/* unit_0880B494: 0x0880B494-0x0880B50C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

/* func_0880B494: `_r` wrapper: clears the global error code, calls the system
 * function and copies a non-zero error code to the reentrancy structure on -1 */

extern int D_09A5F1A0;
extern int func_08804098(int, int, int);

int func_0880B494(int *ptr, int arg1, int arg2, int arg3) {
    int ret;

    D_09A5F1A0 = 0;
    if ((ret = func_08804098(arg1, arg2, arg3)) == -1 && D_09A5F1A0 != 0) {
        *ptr = D_09A5F1A0;
    }
    return ret;
}
