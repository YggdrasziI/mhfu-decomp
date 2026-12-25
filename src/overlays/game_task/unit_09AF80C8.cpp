/* unit_09AF80C8: 0x09AF80C8-0x09AF81D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF80C8_game_task.
 */

/* func_09AF80C8_game_task: when +0x6DB is set, func_09AD8588_game_task(obj)
 * is not 1, bit 3 of +0x522 and the byte at +0x280 are clear, the byte at
 * +0x298 is not 4, 5 or 6 and func_08865CB8(obj, 4, 2) is clear: clears
 * +0x4B5, loads the halfword +0x154 of the D_09BB89B0_game_task record
 * selected by +0x1E8 into +0x4C4 and +0x414, calls
 * func_09C97120(obj, 2, 0, 90.0f, 1.0f, +0x4C4) and the virtual method at
 * vtable +0x88 with 4, 2, 0. C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
#include "unk_objects.h"
#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

u8 func_09AD8588_game_task(Unk09AC46B0 *);
u8 func_08865CB8(Unk09AC46B0 *, s32, s32);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09AF80C8_game_task(Unk09AC46B0 *obj) {
    s16 t;

    if (obj->unk6DB != 0 && func_09AD8588_game_task(obj) != 1 &&
        (obj->unk522 & 8) == 0 && obj->unk280 == 0 && obj->unk298 != 4 &&
        obj->unk298 != 5 && obj->unk298 != 6 && func_08865CB8(obj, 4, 2) == 0) {
        obj->unk4B5 = 0;
        t = D_09BB89B0_game_task[obj->unk1E8].unk154;
        obj->unk4C4 = t;
        obj->unk414 = t;
        func_09C97120(obj, 2, 0, 90.0f, 1.0f, obj->unk4C4);
        obj->vfunc_88(4, 2, 0);
    }
}
}
