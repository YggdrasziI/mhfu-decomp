/* unit_09B05550: 0x09B05550-0x09B05670, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B05550_game_task.
 */

/* func_09B05550_game_task: sets +0x4B6 to 10, loads the halfword +0x154 of
 * the D_09BB89B0_game_task record selected by +0x1E8 into +0x4C4,
 * calls func_09C97120(obj, 2, 15, 100.0f or 50.0f (kind 0x46 or not), 1.5f,
 * +0x4C4); then when +0x6DB is set, func_09AD8588_game_task(obj) is not 1 and
 * bit 3 of +0x522 is clear: clears +0x4B5 and, unless +0x324 is 0x427 or
 * 0x428, calls the virtual method at vtable +0x88 with 4, 5, 0. C++ for the
 * virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
#include "unk_objects.h"
#include "unk_records.h"
#include "unk_kinds.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

u8 func_09AD8588_game_task(Unk09AC46B0 *);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void Unk089BC560::func_09B05550_game_task() {
    this->unk4B6 = 10;
    this->unk4C4 = D_09BB89B0_game_task[this->unk1E8].unk154;
    if (this->unk1E8 == 0x46) {
        func_09C97120(this, 2, 15, 100.0f, 1.5f, this->unk4C4);
    } else {
        func_09C97120(this, 2, 15, 50.0f, 1.5f, this->unk4C4);
    }
    if ((bool)this->unk6DB != 0 && func_09AD8588_game_task(this) != 1 &&
        (this->unk522 & 8) == 0) {
        this->unk4B5 = 0;
        if (this->unk324 != 0x427 && this->unk324 != 0x428) {
            this->vfunc_88(4, 5, 0);
        }
    }
}
}
