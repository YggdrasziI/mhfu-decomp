/* unit_09AEE5D8: 0x09AEE5D8-0x09AEE6F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEE5D8_game_task.
 */

/* func_09AEE5D8_game_task (game_task.ovl, ULES01213)
 *
 * Steps the byte state at +0x1D5 (states 0 and 1). State 0 clears bit 1 of
 * +0x410, calls func_09ABAEF0_game_task, starts animation 0x7E and resets
 * the speeds; state 1 moves, picks the byte at +0x280 from the floats at
 * +0x204 and +0x2A0, and once +0x204 is below +0x2CC clamps it and calls
 * the virtual slot 0x88 with (4, 0x10, 2). VObj is a placeholder class;
 * field names are their offsets. C++ for the virtual call.
 */

#include "unk_objects.h"

#pragma exceptions off

typedef unsigned char u8;
typedef int s32;
typedef float f32;

struct Sub {
    char pad00[0x20];
    s32 w20; /* 0x20 */
    s32 w24; /* 0x24 */
    s32 w28; /* 0x28 */
};

extern "C" {
void func_09ABAEF0_game_task(Unk09AC46B0 *o);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);
void func_09AEE5D8_game_task(Unk09AC46B0 *o);
}

void func_09AEE5D8_game_task(Unk09AC46B0 *o)
{
    Sub *s;

    s = (Sub *)o->unk790;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk410 &= ~2;
        func_09ABAEF0_game_task(o);
        func_09AC5228_game_task(o, 0x7E, 0, 0);
        o->unk280 = 2;
        o->unk254 = -3.0f;
        o->unk250 = 0.0f;
        o->unk258 = 0.0f;
        s->w20 = 0;
        s->w28 = 0;
        break;
    case 1:
        s->w24 = o->unk1F4;
        func_09AC8DE0_game_task(o, &s->w20);
        if (o->unk204 >= o->unk2A0) {
            o->unk280 = 2;
        } else {
            o->unk280 = 4;
        }
        if (o->unk204 < o->unk2CC) {
            o->unk1D5++;
            o->unk280 = 0;
            o->unk204 = o->unk2CC;
            o->vfunc_88(4, 0x10, 2);
        }
        break;
    }
}
