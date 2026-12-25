/* unit_09D30770: module em82 (ULES01213)
 * Bounds (hypothesis): five functions, func_09D30770_em82 (virtual tail
 * call, vtable +0x24), func_09D30780_em82, func_09D30790_em82 and
 * func_09D307A0_em82 (virtual tail calls, vtable +0x28) and
 * func_09D307B0_em82 (empty).
 * C++ for the virtual calls.
 */

#include "unk_nodes.h"

#pragma exceptions off

extern "C" {

void func_09D30770_em82(Unk09C18FD0_502C *obj) {
    obj->vfunc_24();
}

void func_09D30780_em82(Unk09C18FD0_502C *obj) {
    obj->vfunc_28();
}

void func_09D30790_em82(Unk09C18FD0_502C *obj) {
    obj->vfunc_28();
}

void func_09D307A0_em82(Unk09C18FD0_502C *obj) {
    obj->vfunc_28();
}

void func_09D307B0_em82(void) {
}

}
