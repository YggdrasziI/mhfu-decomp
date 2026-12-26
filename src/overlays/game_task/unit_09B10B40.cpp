/* unit_09B10B40: 0x09B10B40-0x09B10C40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B10B40_game_task.
 */
#include "unk_objects.h"

/* func_09B10B40_game_task (game_task.ovl, ULES01213)
 *
 * Two-state step of the object `o` (meaning is a hypothesis): state 0
 * starts a timer at +0x414 from the low bits of +0x322; state 1 moves
 * +0x204 toward +0x2CC and steps to the next state when the timer ends.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B0FF38_game_task(Unk09AC46B0 *);
void func_09B10B40_game_task(Unk09AC46B0 *o);
}

void func_09B10B40_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk280 = 2;
        o->unk1D5 += 1;
        func_08865E40(o);
        if (o->unk324[0] != 0x3E9) {
            func_09AC5228_game_task(o, 1, 0, 0);
        }
        o->unk414 = ((o->unk322 & 3) + 1) * 30;
        break;
    case 1:
        if (o->unk200.y < o->unk2CC) {
            o->unk200.y = o->unk2CC;
        } else if (o->unk200.y > o->unk2CC + 1000.0f) {
            o->unk200.y = o->unk200.y - 20.0f;
        }
        o->unk414 -= 1;
        if (o->unk414 <= 0) {
            o->unk1D5 += 1;
            func_09B0FF38_game_task(o);
        }
        break;
    }
}
