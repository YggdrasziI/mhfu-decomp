/* unit_09B107E8: 0x09B107E8-0x09B108C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B107E8_game_task.
 */
#include "unk_objects.h"

/* func_09B107E8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B11CB0_game_task(Unk09AC46B0 *, u8);
extern u8 func_09B11F80_game_task(Unk09AC46B0 *);
extern void func_09B0FF38_game_task(Unk09AC46B0 *);
void func_09B107E8_game_task(Unk09AC46B0 *o, s32 arg1);
}

void func_09B107E8_game_task(Unk09AC46B0 *o, s32 arg1) {
    f32 t;
    f32 c;

    switch (o->unk1D5) {
    case 0:
        o->unk280 = 2;
        o->unk1D5 += 1;
        o->unk414 = 100;
        func_09AC5228_game_task(o, 2, 0, 0);
        func_09B11CB0_game_task(o, 0);
        break;
    case 1:
        func_09B11F80_game_task(o);
        t = o->unk2CC;
        c = o->unk200.y;
        if (c < t) {
            o->unk200.y = t;
        } else if (c > t + 1000.0f) {
            o->unk200.y = c - 20.0f;
        }
        if (--o->unk414 <= 0) {
            func_09B0FF38_game_task(o);
        }
        break;
    }
}
