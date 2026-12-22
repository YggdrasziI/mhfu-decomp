/* unit_0880E504: 0x0880E504-0x0880E5B0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code of other units. GCC 4.0.4
 * (decomp.toml [compiler.dirs."src/gcc404"]).
 */

typedef void (*SigFunc)(int);

struct Reent {
    int errno_;
    char pad[0x258 - 4];
    SigFunc *sig_func;
};

extern int func_0880E4A0(struct Reent *);

SigFunc func_0880E504(struct Reent *ptr, int sig, SigFunc func) {
    SigFunc old_func;

    if (sig < 0 || sig >= 32) {
        ptr->errno_ = 22;
        return (SigFunc)-1;
    }
    if (ptr->sig_func == 0 && func_0880E4A0(ptr) != 0) {
        return (SigFunc)-1;
    }
    old_func = ptr->sig_func[sig];
    ptr->sig_func[sig] = func;
    return old_func;
}
