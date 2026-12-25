/* unit_09D28598: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28598_em02.
 * Same code as func_088644E8 (src/unit_088644E8.c) with other symbols.
 */
#include "unk_nodes.h"

typedef short s16;
typedef int s32;

extern char D_089BE7AC;
extern void *func_09B67110(Unk09C18FD0_502C *, s16);
extern void func_09B67160(s32);

Unk09C18FD0_502C *func_09D28598_em02(Unk09C18FD0_502C *arg0, s16 arg1) {
    if (arg0 != 0) {
        arg0->unk0 = &D_089BE7AC;
        func_09B67110(arg0, 0);
        if (arg1 > 0) {
            func_09B67160((s32) arg0);
        }
    }
    return arg0;
}
