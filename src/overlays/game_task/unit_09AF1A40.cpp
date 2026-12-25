/* unit_09AF1A40: 0x09AF1A40-0x09AF1BA4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF1A40_game_task.
 */

/* func_09AF1A40_game_task: sets +0x4B6 to 10, loads the halfword of the
 * record of D_09BB89B0_game_task (field 0x154) selected by +0x1E8 into +0x4C4,
 * calls func_09C97120(obj, 2, 0x22, 150.0f, 3.0f, +0x4C4); then, when +0x6DB
 * is set, func_09AD8588_game_task(obj) is not 1 and bit 3 of +0x522 is clear,
 * clears +0x4B5 and calls the virtual method at vtable +0x88 with 4 and an id
 * chosen by the byte at +0x280. C++ for the virtual call. */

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

u8 func_09AD8588_game_task(Unk09AC46B0 *);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void Unk089BC26C::func_09AF1A40_game_task() {
    s16 t;

    this->unk4B6 = 10;
    t = D_09BB89B0_game_task[this->unk1E8].unk154;
    this->unk4C4 = t;
    func_09C97120(this, 2, 0x22, 150.0f, 3.0f, t);
    if ((s32)(this->unk6DB != 0) != 0 && func_09AD8588_game_task(this) != 1 &&
        (this->unk522 & 8) == 0) {
        switch (this->unk280) {
        case 0:
            this->unk4B5 = 0;
            this->vfunc_88(4, 10, 2);
            break;
        case 1:
            this->unk4B5 = 0;
            this->vfunc_88(4, 4, 2);
            break;
        case 4:
            this->unk4B5 = 0;
            this->vfunc_88(4, 0x11, 2);
            break;
        case 2:
            this->unk4B5 = 0;
            this->vfunc_88(4, 9, 2);
            break;
        default:
            this->unk4B5 = 0;
            this->vfunc_88(4, 10, 2);
            break;
        }
    }
}
}
