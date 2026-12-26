/* unit_09B58F88: 0x09B58F88-0x09B59090, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B58F88_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8EE0_game_task(Unk09AC46B0 *, s32, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09B585A0_game_task(Unk09AC46B0 *);
void func_09B58F88_game_task(Unk09AC46B0 *o, s8 mode);
}

/* func_09B58F88_game_task: two-step state machine on the byte at +0x1D5. */
void func_09B58F88_game_task(Unk09AC46B0 *o, s8 mode) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 0;
        if (mode == 0) {
            func_09AC5228_game_task(o, 0xB, 0, 0x5A);
        } else {
            func_09AC5228_game_task(o, 0xB, 0, 0);
        }
        break;
    case 1:
        if (func_08864348(196.0f, &o->unk80, 0) != 0) {
            o->unk1D5 += 1;
            o->unk280 = 2;
            o->unk200.y += 400.0f;
            func_09AC8EE0_game_task(o, 1, 0, 0);
            if (mode == 2) {
                o->unk523 = 0;
            }
            func_09B585A0_game_task(o);
        }
        break;
    }
}
