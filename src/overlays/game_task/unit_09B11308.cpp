/* unit_09B11308: 0x09B11308-0x09B113D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B11308_game_task.
 */
#include "unk_objects.h"

/* func_09B11308_game_task (game_task.ovl, ULES01213): two-state step on
 * the byte at 0x1D5 with a countdown at 0x414.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B12058_game_task(Unk09AC46B0 *);
extern void func_09B0FF38_game_task(Unk09AC46B0 *);
void func_09B11308_game_task(Unk09AC46B0 *o);
}

void func_09B11308_game_task(Unk09AC46B0 *o) {
    s32 t;

    switch (o->unk1D5) {
    case 0:
        o->unk280 = 2;
        o->unk1D5 = o->unk1D5 + 1;
        o->unk414 = (o->unk322 & 3) * 15 + 30;
        func_09AC5228_game_task(o, 2, 0, 0);
        break;
    case 1:
        func_09AD9B50_game_task(o, 0x71C, 0);
        func_09B12058_game_task(o);
        if (o->unk200.y < o->unk2CC) {
            o->unk200.y = o->unk2CC;
        }
        t = o->unk414 - 1;
        o->unk414 = t;
        if (t <= 0) {
            o->unk1D5 = o->unk1D5 + 1;
            func_09B0FF38_game_task(o);
        }
        break;
    }
}
