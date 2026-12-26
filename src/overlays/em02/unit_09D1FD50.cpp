/* func_09D1FD50_em02: calls func_09AD8778(obj, 2), sets the byte at +0x4B6
 * to 2, then steps the byte state at +0x1D5: state 0 advances, clears bit 1
 * of the word at +0x410 and calls func_09AC5228(obj, 0x22, 0, 0); state 1
 * counts the timer at +0x414 down and, at zero, advances and calls the
 * virtual method at vtable +0x88 with (0, 5, 3); state 2 calls it while the
 * byte at +0x6DB is set. Then, at frame 296 of the motion at +0x80, calls
 * func_09ACD390(obj, 0x33, {0, 100, 200}, 1.6). C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

struct Vec3 {
    f32 x, y, z;
};

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
u8 func_08864408(f32, UnkObj_A_80 *, s32);
void func_09ACD390(Unk09AC46B0 *, s32, Vec3 *, f32);

void func_09D1FD50_em02(Unk089BE6B0 *obj) {
    Vec3 v __attribute__((aligned(16)));

    func_09AD8778(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x22, 0, 0);
        break;
    case 1:
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 5, 3);
        }
        break;
    case 2:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 5, 3);
        }
        break;
    }
    if (func_08864408(296.0f, &obj->unk80, 0)) {
        v.x = 0.0f;
        v.y = 100.0f;
        v.z = 200.0f;
        func_09ACD390(obj, 0x33, &v, 1.6f);
    }
}
}
