/* unit_0880B438: 0x0880B438-0x0880B474 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

/* func_0880B438: reentrant wrapper, passes the reentrancy pointer to the worker */

extern int func_0880B368(void);
extern int func_0880B38C(int, int, void *);

int func_0880B438(int arg0, void *arg1) {
    return func_0880B38C(func_0880B368(), arg0, arg1);
}
