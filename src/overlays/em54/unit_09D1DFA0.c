/* unit_09D1DFA0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DFA0_em54.
 */
#include "unk_nodes.h"

typedef short s16;
typedef int s32;

extern char D_089BEC5C;
extern Unk09C18FD0 *D_09C18FD0;
extern void func_09B66CF8(Unk09C18FD0 *, Unk09C18FD0_50A0 *);
extern void *func_09B67110(Unk09C18FD0_502C *, s16);
extern void func_09B67160(s32);

Unk09C18FD0_502C *func_09D1DFA0_em54(Unk09C18FD0_502C *arg0, s16 arg1) {
    if (arg0 != 0) {
        arg0->unk0 = &D_089BEC5C;
        if (arg0->unk84 != 0) {
            func_09B66CF8(D_09C18FD0, arg0->unk84);
        }
        func_09B67110(arg0, 0);
        if (arg1 > 0) {
            func_09B67160((s32) arg0);
        }
    }
    return arg0;
}
