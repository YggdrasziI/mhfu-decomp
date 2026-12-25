/* func_09D1A200_em33: clears +0x4B6, +0x280 and +0x418, stores the result of
 * func_09AC9020(p, 0) at +0x2E4 and +0x41E, sets +0x4B0 to 1.0f, calls
 * func_09AC8EE0(p, 1, 0, 0), then the virtual methods at vtable +0xF4 and
 * +0x88 (0, 1, 0). C++ for the virtual calls. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {

s32 func_09AC9020(Unk09AC46B0 *o, s16 a1);
void func_09AC8EE0(Unk09AC46B0 *o, s32 a1, s32 a2, s32 a3);

void Unk089BB894::func_09D1A200_em33() {
    s16 v;
    this->unk4B6 = 0;
    this->unk280 = 0;
    this->unk418 = 0;
    v = func_09AC9020(this, 0);
    this->unk2E4 = v;
    this->unk41E = v;
    this->unk4B0 = 1.0f;
    func_09AC8EE0(this, 1, 0, 0);
    this->vfunc_F4();
    this->vfunc_88(0, 1, 0);
}
}
