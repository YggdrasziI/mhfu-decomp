/* unit_09D23FF8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23FF8_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_quest.h"

/* func_09D23FF8_em59: state 0 of the byte at +0x1D5 places the object at a
 * fixed position when func_0886A58C allows it; close to func_09D28BC0_em01
 * (src/overlays/em01/unit_09D28BC0.cpp). C++ for the
 * virtual call. */

#pragma exceptions off

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;

s32 func_0886A58C(Unk08A62C7C *, Unk09AC46B0 *o);

void func_09D23FF8_em59(Unk089BF0D8 *o) {
    switch (o->unk1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, o) != 0) {
            o->unk1F4 = 0x4861;
            o->unk200.x = 3743.2f;
            o->unk200.y = 1010.0f;
            o->unk200.z = 11415.0f;
            o->vfunc_88(0, 1, 0);
        } else {
            o->unk1D4 = 2;
        }
        break;
    case 1:
        break;
    }
}
}
