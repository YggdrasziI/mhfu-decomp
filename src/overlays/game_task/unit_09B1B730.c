/* unit_09B1B730: 0x09B1B730-0x09B1B898, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1B730_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09AC8CF8_game_task(UnkObj_A *, char *);
extern void func_08865E40(UnkObj_A *);
extern void func_09B16F60_game_task(Unk09AC46B0 *, s32, s32);

/* func_09B1B730_game_task (game_task.ovl, ULES01213) */
void func_09B1B730_game_task(Unk09AC46B0 *o) {
    o->unk4B4 = 5;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 2;
        o->unk410 &= ~2;
        o->unk4B5 = 0;
        func_09AC5228_game_task((UnkObj_A *)o, 3, 0, 0);
        break;
    case 1:
        if (func_08864408(10.0f, &o->unk80, 0)) {
            o->unk1D5 += 1;
            o->unk280 = 2;
            *(s32 *)&o->unk240 = 0;
            *(s32 *)&o->unk244 = 0x43480000;
            *(s32 *)&o->unk248 = 0x42A00000;
        }
        break;
    case 2:
        func_09AC8CF8_game_task((UnkObj_A *)o, (char *)&o->unk1F0);
        o->unk244 += -20.0f;
        if (o->unk204 <= o->unk2CC) {
            o->unk1D5 += 1;
            o->unk280 = 0;
            o->unk204 = o->unk2CC;
            func_08865E40((UnkObj_A *)o);
            func_09AC5228_game_task((UnkObj_A *)o, 5, 0, 0);
        }
        break;
    case 3:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk4B4 = 0;
            o->unk35E = 5;
            func_09B16F60_game_task((Unk09AC46B0 *)(UnkObj_A *)o, 0, 0);
        }
        break;
    }
}
