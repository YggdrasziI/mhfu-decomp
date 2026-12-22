/* unit_0880E430: 0x0880E430-0x0880E4A0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

typedef struct R { int err; } R;

extern int D_09A5F1A0;
extern int func_08804290(int);

int func_0880E430(R *ptr, int fd) {
    int ret;

    D_09A5F1A0 = 0;
    if ((ret = func_08804290(fd)) == -1 && D_09A5F1A0 != 0)
        ptr->err = D_09A5F1A0;
    return ret;
}
