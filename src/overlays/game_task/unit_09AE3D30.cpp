/* unit_09AE3D30: 0x09AE3D30-0x09AE3E30, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE3D30_game_task.
 */

/* func_09AE3D30_game_task: when the byte at +0x1E8 is 4, the byte at +0x6DB
 * is set, +0x280 is clear, the byte at +0x298 is not 4, 5 or 6 and
 * func_08865CB8(obj, 4, 4) is zero: clears +0x4B5, loads the halfword of the
 * record of D_09BB89B0_game_task (field 0x154) selected by +0x1E8 into +0x4C4
 * and +0x414, calls func_09C97120(obj, 2, 0, 100.0f, 1.0f, +0x4C4) and its
 * virtual method at vtable +0x88 with (4, 4, 0). C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

#include "unk_objects.h"
#include "unk_records.h"
#include "unk_kinds.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];

u8 func_08865CB8(Unk09AC46B0 *, s32, s32);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void Unk089BC170::func_09AE3D30_game_task() {
    s16 t;

    switch (this->unk1E8) {
    case 4:
        if ((s32)(this->unk6DB != 0) != 0 && this->unk280 == 0 && this->unk298 != 4 &&
            this->unk298 != 5 && this->unk298 != 6 && func_08865CB8(this, 4, 4) == 0) {
            this->unk4B5 = 0;
            t = D_09BB89B0_game_task[this->unk1E8].unk154;
            this->unk4C4 = t;
            this->unk414 = t;
            func_09C97120(this, 2, 0, 100.0f, 1.0f, this->unk4C4);
            this->vfunc_88(4, 4, 0);
        }
        break;
    }
}
}
