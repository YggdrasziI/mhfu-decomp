/* unit_09D1E330: module em33 (ULES01213)
 * Bounds (hypothesis): two functions under one label, sized in
 * symbol_addrs.em33.txt: func_09D1E330_em33 (sets +0x4B0 to 1.0f, clears
 * +0x280 and bit 1 of +0x410, sets +0x4B5, then tail-calls the virtual
 * method at vtable +0x88) and the unlabelled func_09D1E370_em33 (calls
 * func_09C64BD0 twice and func_09C57BA0). C++ for the virtual call.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern "C" {

void func_09C64BD0(Unk09AC46B0 *obj, s32 arg);
void func_09C57BA0(void *obj, s32 arg);

void func_09D1E330_em33(Unk089BB894 *obj) {
    obj->unk4B0 = 1.0f;
    obj->unk280 = 0;
    obj->unk410 &= ~2;
    obj->unk4B5 = 1;
    obj->vfunc_88(0, 1, 0);
}

void func_09D1E370_em33(Unk089BB894 *obj) {
    func_09C64BD0(obj, 0);
    func_09C64BD0(obj, 1);
    func_09C57BA0((void *)obj, 4);
}
}
