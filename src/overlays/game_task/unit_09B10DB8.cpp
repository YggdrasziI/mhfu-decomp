/* unit_09B10DB8: 0x09B10DB8-0x09B10F00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B10DB8_game_task.
 */
#include "unk_objects.h"

/* func_09B10DB8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_08865E94(UnkObj_A *);
extern void func_09B0FF38_game_task(Unk09AC46B0 *);
void func_09B10DB8_game_task(Unk09AC46B0 *o);
}

void func_09B10DB8_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk280 = 2;
        o->unk1D5 += 1;
        if (o->unk324[0] != 1001) {
            o->unk414 = ((o->unk322 & 3) + 1) * 30;
            func_09AC5228_game_task(o, 1, 0, 0);
        }
        break;
    case 1:
        if (o->unk637 != 0) {
            func_09AD9B50_game_task(o, 0x71C, 0);
            if (o->unk299 == 11) {
                o->unk76C -= 30.0f;
            } else {
                o->unk76C -= 10.0f;
            }
            if (o->unk76C <= 0.0f) {
                o->unk414 = 1;
            }
        }
        func_08865E94(o);
        if (o->unk200.y < o->unk2CC) {
            o->unk200.y = o->unk2CC;
        }
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            func_09B0FF38_game_task(o);
        }
        break;
    }
}
