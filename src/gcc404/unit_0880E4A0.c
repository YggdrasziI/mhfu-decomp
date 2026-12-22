/* unit_0880E4A0: 0x0880E4A0-0x0880E504 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

typedef struct R { char pad[0x258]; int *sig; } R;
extern int *func_0880B70C(R *, int);
int func_0880E4A0(R *ptr) {
    int i;
    if (ptr->sig != 0)
        return 0;
    ptr->sig = func_0880B70C(ptr, 32 * sizeof(int));
    if (ptr->sig == 0)
        return -1;
    for (i = 0; i < 32; i++)
        ptr->sig[i] = 0;
    return 0;
}
