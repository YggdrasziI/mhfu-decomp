/* unit_09D4ED10: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4ED10_em75.
 */
#include "unk_nodes.h"

typedef unsigned char u8;

struct Obj : Unk09C18FD0_502C {
    char padE0[0x73];
    u8 b153;
};

extern "C" {

void func_09D4ED10_em75(Obj *o) {
    switch (o->unkD) {
    case 3:
        o->unk1D = 0;
        o->b153 = 1;
        o->vfunc_24();
        break;
    default:
        o->vfunc_24();
        break;
    }
}

}
