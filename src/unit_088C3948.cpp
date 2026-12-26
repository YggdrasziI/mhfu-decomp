/* unit_088C3948: 0x088C3948-0x088C3A64 (ULES01213)
 *
 * Bounds (hypothesis): the whole text_088C3948 asm piece, 1 function
 * between unit_088C354C and unit_088C3A64.
 *
 * Allocates a 0x70-byte object from the heap at +0xA28C, constructs it
 * with func_09CBBF40 (overlay code), adds it to the list (func_088C7130),
 * points +0x2C / +0x30 into the record at *arg0 and initialises it with
 * func_09CBC010 and the seven other arguments.
 */
#include "unk_effect_new.h"

#pragma exceptions off

typedef short s16;
typedef int s32;

extern "C" {

void func_088C3948(Unk09A4F060 *arg0, s32 arg1, Vec *arg2, s16 arg3, s16 arg4, Vec *arg5, s16 arg6) {
    Unk089BE250 *o = make<Unk089BE250>(arg0);
    func_088C7130(arg0, o);
    Unk09A4F060_0 *a = arg0->unk0;
    o->unk2C = &a->unk1D0;
    o->unk30 = &a->unk70;
    o->func_09CBC010_game_sub(arg1, arg2, arg3, arg4, arg5, arg6);
}

}
