/* unit_09B10F00: 0x09B10F00-0x09B11020, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B10F00_game_task.
 */
#include "unk_objects.h"

/* func_09B10F00_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_08865E94(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B0FF10_game_task(Unk09AC46B0 *);
void func_09B10F00_game_task(Unk09AC46B0 *o);
}

void func_09B10F00_game_task(Unk09AC46B0 *o) {
    f32 t;
    f32 c;
    u8 st = o->unk1D5;

    switch (st) {
    case 0:
        o->unk280 = 2;
        o->unk1D5 = o->unk1D5 + 1;
        o->unk240.x = 0.0f;
        o->unk240.y = -5.0f;
        o->unk240.z = 0.0f;
        o->unk250.x = 0.0f;
        o->unk250.y = 0.0f;
        o->unk250.z = 0.0f;
        func_09AC5228_game_task(o, 1, 0, 0);
        break;
    case 1:
        func_08865E94(o);
        t = o->unk2CC;
        c = o->unk200.y;
        if (c < t) {
            o->unk1D5 = o->unk1D5 + 1;
            o->unk200.y = o->unk2CC;
            func_09AC5228_game_task(o, 0x11, 0, 0);
            o->unk280 = 0;
        } else if (c > t + 1000.0f) {
            o->unk200.y = c - 20.0f;
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = st + 1;
            func_09B0FF10_game_task(o);
        }
        break;
    }
}
