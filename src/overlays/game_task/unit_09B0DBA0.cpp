/* unit_09B0DBA0: 0x09B0DBA0-0x09B0DD60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0DBA0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
extern void func_09B0DDC8_game_task(Unk09AC46B0 *);
void func_09B0DBA0_game_task(Unk089BC65C *o, Unk089BC65C_790 *s);
}

static inline s32 is_busy(Unk09AC46B0 *o)
{
    return (o->unk80.unk10[0].unk2C & 1) ? 1 : 0;
}

void func_09B0DBA0_game_task(Unk089BC65C *o, Unk089BC65C_790 *s)
{
    u8 st;

    o->unk4B4 = 5;

    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk410 &= ~2;
        func_09AC5228_game_task((UnkObj_A *)o, 3, 0, 0);
        func_08865E40((UnkObj_A *)o);
        o->unk244 = 80.0f;
        o->unk248 = 50.0f;
        o->unk254 = -4.0f;
        o->unk258 = -0.5f;
        s->unk30 = 0;
        s->unk38 = 0;
        o->unk230 = 0xFF;
        break;
    case 1:
        if (func_08864408(10.0f, &o->unk80, 0)) {
            o->unk280 = 2;
            s->unk34 = o->unk1F4;
            func_09AC8DE0_game_task((UnkObj_A *)o, (char *)&s->unk30);
        }
        if (o->unk244 < -50.0f) {
            o->unk244 = -50.0f;
            *(s32 *)&o->unk254 = 0;
        }
        if (o->unk248 < 30.0f) {
            o->unk248 = 30.0f;
            *(s32 *)&o->unk258 = 0;
        }
        if (o->unk244 < 0.0f && o->unk204 <= o->unk2CC) {
            (o->unk1D5)++;
            o->unk280 = 0;
            o->unk204 = o->unk2CC;
            func_09AC5228_game_task((UnkObj_A *)o, 5, 0, 0);
        }
        break;
    case 2:
        if (is_busy(o)) break;
        o->unk1D5 = st + 1;
        o->unk4B4 = 0;
        func_09B0DDC8_game_task((Unk09AC46B0 *)(char *)o);
        break;
    }
}
