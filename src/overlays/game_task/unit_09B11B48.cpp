/* unit_09B11B48: 0x09B11B48-0x09B11CB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B11B48_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_08865E94(UnkObj_A *);
extern void func_09B0FF38_game_task(Unk09AC46B0 *);
void func_09B11B48_game_task(Unk09AC46B0 *o);
}

/* func_09B11B48_game_task (game_task.ovl, ULES01213) */
void func_09B11B48_game_task(Unk09AC46B0 *o) {
    s32 a;
    s32 n;
    f32 f;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        func_09AC5228_game_task(o, 3, 0, 0);
        o->unk280 = 2;
        func_08865E40(o);
        o->unk240.y = -10.0f;
        o->unk414 = 300;
    case 1:
        a = (s32)(8.5f + (f32)o->unk230);
        if (a > 0xFF) {
            o->unk230 = 0xFF;
        } else {
            o->unk230 = a;
        }
        func_08865E94(o);
        f = o->unk2CC;
        if (o->unk200.y < 30.0f + f) {
            o->unk200.y = 30.0f + f;
        } else if (o->unk200.y > 1000.0f + f) {
            o->unk200.y -= 20.0f;
        }
        n = o->unk414 - 1;
        o->unk414 = n;
        if (n <= 0) {
            o->unk414 = 0;
            o->unk1D5 += 1;
            o->unk4B4 = 0;
            func_09B0FF38_game_task(o);
            o->unk230 = 0xFF;
        }
        break;
    }
}
