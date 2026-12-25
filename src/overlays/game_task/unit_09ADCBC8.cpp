/* unit_09ADCBC8: 0x09ADCBC8-0x09ADCD90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADCBC8_game_task.
 */
#include "unk_ground.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk09D1A060 *D_09D1A060;
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
extern s32 func_09C3F640(Unk09D1A060 *, UnkObj_A *, Vec *, float *);
extern void func_09ADC010_game_task(Unk09AC46B0 *);
void func_09ADCBC8_game_task(Unk089BC074 *o);
}

static inline s32 is_busy(Unk09AC46B0 *o)
{
    return (o->unk80.unk10[0].unk2C & 1) ? 1 : 0;
}

void func_09ADCBC8_game_task(Unk089BC074 *o)
{
    Unk089BC074_790 *s = &o->unk790;
    s32 flag = 0;

    switch (o->unk1D5) {
    case 0:
        (o->unk1D5)++;
        o->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)o, 0x14, 0, 0);
        func_08865E40((UnkObj_A *)o);
        o->unk244 = 75.0f;
        o->unk254 = -10.0f;
        o->unk248 = 50.0f;
        s->unk10 = 0;
        s->unk18 = 0;
        break;
    case 1:
        if (func_08864408(26.0f, &o->unk80, 0)) {
            o->unk280 = 2;
            s->unk14 = o->unk1F4;
            flag = 1;
            func_09AC8DE0_game_task((UnkObj_A *)o, (char *)&s->unk10);
        }
        if (func_08864408(36.0f, &o->unk80, 0)) {
            o->unk4B0 = 0.0f;
        }
        func_09C3F640(D_09D1A060, (UnkObj_A *)o, (Vec *)((char *)o + 0x200), (float *)((char *)o + 0x2CC));
        if (flag && o->unk204 <= o->unk2CC) {
            (o->unk1D5)++;
            o->unk280 = 0;
            o->unk204 = o->unk2CC;
            o->unk4B0 = 1.0f;
        }
        break;
    case 2:
        if (func_08864408(44.0f, &o->unk80, 0)) {
            (o->unk1D5)++;
            func_09AC5228_game_task((UnkObj_A *)o, 0xE, 4, 10);
        }
        break;
    case 3:
        if (is_busy(o)) break;
        (o->unk1D5)++;
        func_09ADC010_game_task((Unk09AC46B0 *)(char *)o);
        break;
    }
}
