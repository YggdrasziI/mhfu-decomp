/* unit_09B4E8A8: 0x09B4E8A8-0x09B4EAB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E8A8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec Vec;

extern "C" {
u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
void func_09AD9860_game_task(UnkObj_A *s, f32 a, f32 b, u16 flags);
u8 func_09AD9A10_game_task(UnkObj_A *, u16, u8);
void func_09B4E4C8_game_task(Unk09AC46B0 *o, u8 k);
void func_09B4E768_game_task(Unk09AC46B0 *o);
s16 func_09B4E2F0_game_task(Unk09AC46B0 *o);
void func_08865E40(UnkObj_A *);
void func_09B4E8A8_game_task(Unk089BCD40 *o, s16 arg1);
}

void func_09B4E8A8_game_task(Unk089BCD40 *o, s16 arg1) {
    Unk089BCD40_790 *p = &o->unk790;
    f32 f;

    o->unk790.unk3A = 1;
    switch (o->unk1D5) {
    case 0:
        o->unk280 = 2;
        o->unk1D5 += 1;
        p->unk14 = 0.6f;
        o->unk1F4 = func_09AC8AF0_game_task((UnkObj_A *)o, (Vec *)&o->unk200, (Vec *)&o->unk5D0);
        if (arg1 == 0) {
            o->unk258 = 0.345f;
            func_09AD9860_game_task((UnkObj_A *)o, 300.0f, 200.0f, 0);
            if (o->unk76C > 800.0f) {
                o->unk76C = 800.0f;
            }
        } else {
            o->unk258 = 0.555f;
            func_09AD9860_game_task((UnkObj_A *)o, 300.0f, 100.0f, 0);
            if (o->unk76C > 1200.0f) {
                o->unk76C = 1200.0f;
            }
        }
        break;
    case 1:
        func_09B4E4C8_game_task(o, 0);
        if (arg1 == 0) {
            f = 8.0f;
        } else {
            f = 10.0f;
        }
        if (o->unk248 > f) {
            o->unk248 = f;
        }
        if (func_09AD9A10_game_task((UnkObj_A *)o, 0x20, 2) == 1) {
            o->unk258 = 0.0625f * -o->unk248;
            *(s32 *)&o->unk254 = 0;
            o->unk1D5 += 1;
        }
        break;
    case 2:
        o->unk244 *= 0.7f;
        if (o->unk248 - o->unk258 <= 0.0f) {
            p->unk14 = 1.0f;
            func_08865E40((UnkObj_A *)o);
            func_09B4E768_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
            return;
        }
        break;
    }
    func_09B4E2F0_game_task(o);
}
