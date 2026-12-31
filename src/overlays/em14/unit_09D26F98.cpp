/* unit_09D26F98: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26F98_em14.
 */
/* func_09D26F98_em14: unless +0x280 is 4, sets +0x4B6 to 10, loads the
 * halfword of the 0x1D0-byte record of D_09BB89B0_game_task (field 0x154) selected by +0x1E8 into
 * +0x4C4, calls func_09C97120(obj, 2, 0x22, 150.0f, 3.0f, +0x4C4); then when
 * +0x6DB is set, func_09AD8588(obj) is not 1 and bit 3 of +0x522 is clear:
 * clears +0x4B5 and calls the virtual method at vtable +0x88 with 4, 9 when
 * +0x280 is 2, else (unless +0x298/+0x299 is one of a list of pairs) with
 * 4, 10. C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];

u8 func_09AD8588(Unk09AC46B0 *);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void Unk089BBD80::vfunc_E4() {
    if (this->unk280 == 4) {
        return;
    }
    this->unk4B6 = 10;
    this->unk4C4 = D_09BB89B0_game_task[this->unk1E8].unk154;
    func_09C97120(this, 2, 0x22, 150.0f, 3.0f, this->unk4C4);
    if ((s32)(this->unk6DB != 0) != 0 && func_09AD8588(this) != 1 &&
        (this->unk522 & 8) == 0) {
        if (this->unk280 == 2) {
            this->unk4B5 = 0;
            this->vfunc_88(4, 9, 2);
        } else {
            if (this->unk298 == 2 ||
                (this->unk298 == 0 && this->unk299 == 0x1C) ||
                (this->unk298 == 0 && this->unk299 == 0x1D) ||
                (this->unk298 == 0 && this->unk299 == 0x21) ||
                (this->unk298 == 4 && this->unk299 == 0x6) ||
                (this->unk298 == 4 && this->unk299 == 0xD) ||
                (this->unk298 == 4 && this->unk299 == 0xE) ||
                (this->unk298 == 4 && this->unk299 == 0x11) ||
                (this->unk298 == 4 && this->unk299 == 0x12)) return;
            this->unk4B5 = 0;
            this->vfunc_88(4, 10, 2);
        }
    }
}
}
