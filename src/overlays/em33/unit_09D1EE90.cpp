/* unit_09D1EE90: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EE90_em33.
 * Same code shape as func_09D26558_em02 (src/overlays/em02/unit_09D26558.cpp)
 * with other constants (0x17, 50.0f, 1.5f) and a single virtual call (4, 4, 2).
 */
/* func_09D1EE90_em33: sets +0x4B6 to 10, loads the halfword of the
 * 0x1D0-byte record of D_09BB89B0 selected by +0x1E8 into +0x4C4,
 * calls func_09C97120(obj, 2, 0x17, 50.0f, 1.5f, +0x4C4); then, when +0x6DB
 * is set, func_09AD8588(obj) is not 1 and bit 3 of +0x522 is clear,
 * clears +0x4B5 and calls the virtual method at vtable +0x88 with (4, 4, 2).
 * C++ for the virtual call. */


#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0[];

u8 func_09AD8588(Unk09AC46B0 *);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void Unk089BB894::func_09D1EE90_em33() {
    s16 t;

    this->unk4B6 = 10;
    t = D_09BB89B0[this->unk1E8].unk154;
    this->unk4C4 = t;
    func_09C97120(this, 2, 0x17, 50.0f, 1.5f, t);
    if ((s32)(this->unk6DB != 0) != 0 && func_09AD8588(this) != 1 &&
        (this->unk522 & 8) == 0) {
        this->unk4B5 = 0;
        this->vfunc_88(4, 4, 2);
    }
}
}
