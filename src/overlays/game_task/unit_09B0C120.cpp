/* unit_09B0C120: 0x09B0C120-0x09B0C248, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0C120_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_09B0C520_game_task(Unk09AC46B0 *, u8);
extern s32 func_09B0C5B0_game_task(Unk09AC46B0 *);
extern void func_09B0DDC8_game_task(Unk09AC46B0 *);
void func_09B0C120_game_task(Unk089BC65C *o, Unk089BC65C_790 *arg1);
}

static inline s32 is_busy(Unk09AC46B0 *o)
{
    return (o->unk80.unk10[0].unk2C & 1) ? 1 : 0;
}

void func_09B0C120_game_task(Unk089BC65C *o, Unk089BC65C_790 *arg1)
{
    u8 flag = 0;

    switch (o->unk1D5) {
    case 0:
        (o->unk1D5)++;
        o->unk410 &= ~2;
        func_09AC5228_game_task((UnkObj_A *)o, 3, 0, 0);
        func_09B0C520_game_task(o, 2);
        break;
    case 1:
        if (func_08864408(10.0f, &o->unk80, 0)) {
            o->unk280 = 2;
            flag = func_09B0C5B0_game_task(o);
        }
        if (flag && o->unk204 <= o->unk2CC) {
            (o->unk1D5)++;
            o->unk280 = 0;
            o->unk204 = o->unk2CC;
            func_09AC5228_game_task((UnkObj_A *)o, 5, 0, 0);
        }
        break;
    case 2:
        if (is_busy(o)) break;
        func_09B0DDC8_game_task((Unk09AC46B0 *)(char *)o);
        break;
    }
}
