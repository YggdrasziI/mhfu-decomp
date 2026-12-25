/* unit_09B130E8: 0x09B130E8-0x09B13210, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B130E8_game_task.
 */
#include "unk_objects.h"

/* func_09B130E8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_09B11CB0_game_task(Unk09AC46B0 *, u8);
extern u8 func_09B11F80_game_task(Unk09AC46B0 *);
extern void func_09B0FF10_game_task(Unk09AC46B0 *);
extern void func_08865E40(UnkObj_A *);

void func_09B130E8_game_task(Unk09AC46B0 *o) {
    f32 t;
    f32 c;

    switch (o->unk1D5) {
    case 0:
        o->unk280 = 2;
        o->unk1D5 += 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0xD, 0, 0);
        func_09ABAEF0_game_task((UnkObj_A *)o);
        func_09B11CB0_game_task(o, 4);
        break;
    case 1:
        func_09B11F80_game_task(o);
        t = o->unk2CC;
        c = o->unk204;
        if (c <= t) {
            o->unk1D5 += 1;
            o->unk204 = o->unk2CC;
            o->unk280 = 0;
            func_09AC5228_game_task((UnkObj_A *)o, 0xE, 0, 0);
            func_08865E40((UnkObj_A *)o);
        } else if (c > t + 1000.0f) {
            o->unk204 = c - 20.0f;
        }
        break;
    case 2:
        if ((u8) ((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09B0FF10_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
