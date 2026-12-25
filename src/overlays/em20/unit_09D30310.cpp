/* unit_09D30310: module em20 (ULES01213)
 * Bounds (hypothesis): five functions, func_09D30310_em20 (virtual tail
 * call, vtable +0x24), func_09D30320_em20, func_09D30330_em20 and
 * func_09D30340_em20 (virtual tail calls, vtable +0x28) and
 * func_09D30350_em20 (empty).
 * C++ for the virtual calls.
 */

#include "unk_nodes.h"

#pragma exceptions off

extern "C" {

void func_09D30310_em20(Unk09C18FD0_502C *obj) {
    obj->vfunc_24();
}

void func_09D30320_em20(Unk09C18FD0_502C *obj) {
    obj->vfunc_28();
}

void func_09D30330_em20(Unk09C18FD0_502C *obj) {
    obj->vfunc_28();
}

void func_09D30340_em20(Unk09C18FD0_502C *obj) {
    obj->vfunc_28();
}

void func_09D30350_em20(void) {
}

}
