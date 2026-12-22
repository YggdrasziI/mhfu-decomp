/* unit_0880E804: 0x0880E804-0x0880E878 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

struct Reent {
    int errno_;
};

extern int D_09A5F1A0;
extern int func_088045A0(int, int);

int func_0880E804(struct Reent *ptr, int pid, int sig) {
    int ret;

    D_09A5F1A0 = 0;
    if ((ret = func_088045A0(pid, sig)) == -1 && D_09A5F1A0 != 0) {
        ptr->errno_ = D_09A5F1A0;
    }
    return ret;
}
