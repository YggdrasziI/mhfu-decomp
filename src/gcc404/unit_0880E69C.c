/* unit_0880E69C: 0x0880E69C-0x0880E750 (ULES01213)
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

int func_0880E69C(struct Reent *ptr, int sig) {
    SigFunc func;

    if (sig < 0 || sig >= 32) {
        return -1;
    }
    if (ptr->sig_func == 0 && func_0880E4A0(ptr) != 0) {
        return -1;
    }
    func = ptr->sig_func[sig];
    if (func == (SigFunc)0) {
        return 1;
    } else if (func == (SigFunc)-1) {
        return 2;
    } else if (func == (SigFunc)1) {
        return 3;
    } else {
        ptr->sig_func[sig] = (SigFunc)0;
        func(sig);
        return 0;
    }
}
