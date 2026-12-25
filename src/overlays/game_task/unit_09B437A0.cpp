/* unit_09B437A0: 0x09B437A0-0x09B438C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B437A0_game_task.
 */

/* func_09B437A0_game_task: returns when func_09B31FB0_game_task(obj) is 1;
 * else sets +0x4B6 to 10, loads the halfword +0x154 of the D_09BB89B0_game_task
 * record selected by +0x1E8 into +0x4C4, calls
 * func_09C97120(obj, 2, 17, 100.0f, 2.0f, +0x4C4); then when +0x6DB is set,
 * func_09AD8588_game_task(obj) is not 1 and bit 3 of +0x522 is clear: clears
 * +0x4B5 and calls the virtual method at vtable +0x88 with (4, 7, 2) when the
 * byte at +0x280 is 2, else with (4, 1, 2) when func_09B31D60_game_task(obj)
 * is not 1. C++ for the virtual call. */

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

u8 func_09B31FB0_game_task(Unk09AC46B0 *);
u8 func_09B31D60_game_task(Unk09AC46B0 *);
u8 func_09AD8588_game_task(Unk09AC46B0 *);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void Unk089BCC44::func_09B437A0_game_task() {
    if (func_09B31FB0_game_task(this) == 1) {
        return;
    }
    this->unk4B6 = 10;
    this->unk4C4 = D_09BB89B0_game_task[this->unk1E8].unk154;
    func_09C97120(this, 2, 17, 100.0f, 2.0f, this->unk4C4);
    if ((s32)(this->unk6DB != 0) != 0 && func_09AD8588_game_task(this) != 1 &&
        (this->unk522 & 8) == 0) {
        if (this->unk280 == 2) {
            this->unk4B5 = 0;
            this->vfunc_88(4, 7, 2);
        } else if (func_09B31D60_game_task(this) != 1) {
            this->unk4B5 = 0;
            this->vfunc_88(4, 1, 2);
        }
    }
}
}
