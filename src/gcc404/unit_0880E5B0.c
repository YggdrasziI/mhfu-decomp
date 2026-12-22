/* unit_0880E5B0: 0x0880E5B0-0x0880E69C (ULES01213)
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
extern int func_0880E878(struct Reent *);
extern int func_0880E804(struct Reent *, int, int);

int func_0880E5B0(struct Reent *ptr, int sig) {
    SigFunc func;

    if (sig < 0 || sig >= 32) {
        ptr->errno_ = 22;
        return -1;
    }
    if (ptr->sig_func == 0 && func_0880E4A0(ptr) != 0) {
        return -1;
    }
    func = ptr->sig_func[sig];
    if (func == (SigFunc)0) {
        return func_0880E804(ptr, func_0880E878(ptr), sig);
    } else if (func == (SigFunc)1) {
        return 0;
    } else if (func == (SigFunc)-1) {
        ptr->errno_ = 22;
        return 1;
    } else {
        ptr->sig_func[sig] = (SigFunc)0;
        func(sig);
        return 0;
    }
}
