/* func_09D27558_em82: calls func_09D1D140_em82; when the u16 at +0x322 modulo
 * 100 is below 10, also clears +0x4B5 and calls the virtual method at vtable
 * +0x88 with 3, 0x30 and 1. C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

void func_09D1D140_em82(Unk089BB5A0 *p);

void func_09D27558_em82(Unk089BB5A0 *obj) {
    if (obj->unk322 % 100 < 10) {
        func_09D1D140_em82(obj);
        obj->unk4B5 = 0;
        obj->vfunc_88(3, 0x30, 1);
    } else {
        func_09D1D140_em82(obj);
    }
}
}
