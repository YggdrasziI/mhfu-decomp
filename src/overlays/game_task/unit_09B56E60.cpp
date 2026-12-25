/* unit_09B56E60: 0x09B56E60-0x09B56FE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B56E60_game_task.
 */

/* func_09B56E60_game_task: loads the halfword +0x154 of the
 * D_09BB89B0_game_task record selected by +0x1E8 into +0x4C4, sets +0x4B6 to 10,
 * calls func_09C97120(obj, 2, 11, 70.0f, 1.5f, +0x4C4) when +0x1E8 is 79,
 * else with (30.0f, 1.0f); then when +0x6DB is set, func_09AD8588_game_task
 * (obj) is not 1, bit 3 of +0x522 is clear, the byte at +0x298 is not 4, 5
 * or 6 and func_08865CB8(obj, 4, 2) and func_08865CB8(obj, 4, 4) are both
 * zero: clears +0x4B5 and calls the virtual method at vtable +0x88 with
 * (4, 4, 2) when the byte at +0x280 is 2, else with (4, 2, 2). C++ for the
 * virtual call. */

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
#include "unk_objects.h"
#include "unk_records.h"
#include "unk_kinds.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

u8 func_09AD8588_game_task(Unk09AC46B0 *);
u8 func_08865CB8(Unk09AC46B0 *, s32, s32);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void Unk089BCE3C::func_09B56E60_game_task() {
    this->unk4C4 = D_09BB89B0_game_task[this->unk1E8].unk154;
    this->unk4B6 = 10;
    if (this->unk1E8 == 79) {
        func_09C97120(this, 2, 11, 70.0f, 1.5f, this->unk4C4);
    } else {
        func_09C97120(this, 2, 11, 30.0f, 1.0f, this->unk4C4);
    }
    if ((s32)(this->unk6DB != 0) != 0 && func_09AD8588_game_task(this) != 1 &&
        (this->unk522 & 8) == 0 && this->unk298 != 4 && this->unk298 != 5 &&
        this->unk298 != 6 && (u8)func_08865CB8(this, 4, 2) == 0 &&
        (u8)func_08865CB8(this, 4, 4) == 0) {
        this->unk4B5 = 0;
        if (this->unk280 == 2) {
            this->vfunc_88(4, 4, 2);
        } else {
            this->vfunc_88(4, 2, 2);
        }
    }
}
}
