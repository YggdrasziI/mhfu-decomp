/* func_09D27448_em20: calls func_09D1C5D0_em20; when the u16 at +0x322 modulo
 * 100 is below 10, also clears +0x4B5 and calls the virtual method at vtable
 * +0x88 with 3, 0x1E or 0x1F (bit 0x20 of +0x638, unless +0x1E8 is 0x14 or
 * 0x27) and 1. C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

void func_09D1C5D0_em20(Unk089BBA8C *p);

void func_09D27448_em20(Unk089BBA8C *obj) {
    if (obj->unk322 % 100 < 10) {
        func_09D1C5D0_em20(obj);
        obj->unk4B5 = 0;
        if (obj->unk1E8 == 0x14 || obj->unk1E8 == 0x27) {
            obj->vfunc_88(3, 0x1E, 1);
        } else if ((bool)(obj->unk638 & 0x20) != 0) {
            obj->vfunc_88(3, 0x1F, 1);
        } else {
            obj->vfunc_88(3, 0x1E, 1);
        }
    } else {
        func_09D1C5D0_em20(obj);
    }
}
}
