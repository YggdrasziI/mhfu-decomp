/* unit_0880DAFC: 0x0880DAFC-0x0880DB74 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

typedef struct { int errno_; } R;
extern int D_09A5F1A0;
extern int func_08804380(int a, int b, int c);

int func_0880DAFC(R *ptr, int a, int b, int c) {
    int ret;

    D_09A5F1A0 = 0;
    if ((ret = func_08804380(a, b, c)) == -1 && D_09A5F1A0 != 0)
        ptr->errno_ = D_09A5F1A0;
    return ret;
}
