/* unit_09B13418: 0x09B13418-0x09B135D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B13418_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern void func_08865E40(UnkObj_A *o);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09B0FF10_game_task(Unk09AC46B0 *);
extern void func_09B11CB0_game_task(Unk09AC46B0 *, u8);
extern u8 func_09B11F80_game_task(Unk09AC46B0 *);

void func_09B13418_game_task(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk280 = 2;
        o->unk1D5++;
        if (o->unk324 != 0x3F5) {
            func_09AC5228_game_task((UnkObj_A *)o, 13, 0, 0);
            func_09B11CB0_game_task(o, 4);
        }
        func_09ABAEF0_game_task((UnkObj_A *)o);
        break;
    case 1:
        func_09B11F80_game_task(o);
        if (o->unk204 <= o->unk2CC) {
            o->unk1D5++;
            o->unk204 = o->unk2CC;
            o->unk280 = 0;
            func_09AC5228_game_task((UnkObj_A *)o, 14, 0, 0);
            func_08865E40((UnkObj_A *)o);
        } else if (o->unk204 > 1000.0f + o->unk2CC) {
            o->unk204 = o->unk204 - 20.0f;
        }
        break;
    case 2:
        if ((u8)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228_game_task((UnkObj_A *)o, 16, 0, 0);
            o->unk414 = 200;
        }
        break;
    case 3:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            func_09AC5228_game_task((UnkObj_A *)o, 22, 0, 0);
        }
        break;
    case 4:
        if ((u8)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09B0FF10_game_task((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
