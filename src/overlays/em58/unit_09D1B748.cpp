/* unit_09D1B748: module em58 (ULES01213)
 * Bounds (hypothesis): three functions, func_09D1B748_em58, func_09D1B788_em58
 * and func_09D1B7C8_em58.
 */
/* func_09D1B748_em58: sets +0x4B0 to 1.0f, clears bit 1 of the flags at +0x410,
 * sets +0x4B5 to 1 and +0x280 to 0, then calls the virtual method at vtable
 * +0x88 with (0, 1, 0).
 * func_09D1B788_em58: same with +0x280 set to 2 and the arguments (2, 0, 0).
 * func_09D1B7C8_em58: empty.
 * C++ for the virtual calls. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {

void func_09D1B748_em58(Unk089BEF04 *obj) {
    obj->unk4B0 = 1.0f;
    obj->unk410 &= ~2;
    obj->unk4B5 = 1;
    obj->unk280 = 0;
    obj->vfunc_88(0, 1, 0);
}

void func_09D1B788_em58(Unk089BEF04 *obj) {
    obj->unk4B0 = 1.0f;
    obj->unk410 &= ~2;
    obj->unk4B5 = 1;
    obj->unk280 = 2;
    obj->vfunc_88(2, 0, 0);
}

void func_09D1B7C8_em58(Unk089BEF04 *obj) {
}

}
