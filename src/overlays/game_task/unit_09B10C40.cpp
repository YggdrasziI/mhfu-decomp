/* unit_09B10C40: 0x09B10C40-0x09B10DB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B10C40_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern "C" {
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern void func_09B11CB0_game_task(Unk09AC46B0 *, u8);
extern u8 func_09B11F80_game_task(Unk09AC46B0 *);
extern void func_09B0FF38_game_task(Unk09AC46B0 *);
void func_09B10C40_game_task(Unk09AC46B0 *o);
}

void func_09B10C40_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk280 = 0;
        o->unk1D5++;
        func_09AC5228_game_task(o, 6, 0, 0);
        func_09B11CB0_game_task(o, 3);
        break;
    case 1:
        if (func_08864408(6.0f, &o->unk80, 0)) {
            o->unk1D5++;
            o->unk280 = 2;
            func_09B11F80_game_task(o);
        }
        break;
    case 2:
        func_09B11F80_game_task(o);
        if (func_08864408(16.0f, &o->unk80, 0)) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 1, 10, 0);
            o->unk414 = 10;
        }
        break;
    case 3:
        func_09B11F80_game_task(o);
        if (--o->unk414 <= 0) {
            func_09B0FF38_game_task(o);
        }
        break;
    }
    if (o->unk200.y < o->unk2CC) {
        o->unk200.y = o->unk2CC;
    } else if (o->unk200.y > 1000.0f + o->unk2CC) {
        o->unk200.y = o->unk200.y - 20.0f;
    }
}
