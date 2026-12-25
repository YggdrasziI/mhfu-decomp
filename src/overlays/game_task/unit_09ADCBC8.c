/* unit_09ADCBC8: 0x09ADCBC8-0x09ADCD90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADCBC8_game_task.
 */
#include "unk_ground.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09D1A060 *D_09D1A060;
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864408(float, char *, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
extern s32 func_09C3F640(Unk09D1A060 *, UnkObj_A *, Vec *, float *);
extern void func_09ADC010_game_task(UnkObj_A *);

static inline s32 is_busy(char *o)
{
    return (*(u16 *)(o + 0xBC) & 1) ? 1 : 0;
}

void func_09ADCBC8_game_task(char *o)
{
    char *s = o + 0x790;
    s32 flag = 0;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        (*(u8 *)(o + 0x1D5))++;
        *(u8 *)(o + 0x280) = 0;
        func_09AC5228_game_task((UnkObj_A *)o, 0x14, 0, 0);
        func_08865E40((UnkObj_A *)o);
        *(f32 *)(o + 0x244) = 75.0f;
        *(f32 *)(o + 0x254) = -10.0f;
        *(f32 *)(o + 0x248) = 50.0f;
        *(s32 *)(s + 0x10) = 0;
        *(s32 *)(s + 0x18) = 0;
        break;
    case 1:
        if (func_08864408(26.0f, o + 0x80, 0)) {
            *(u8 *)(o + 0x280) = 2;
            *(s32 *)(s + 0x14) = *(s32 *)(o + 0x1F4);
            flag = 1;
            func_09AC8DE0_game_task((UnkObj_A *)o, s + 0x10);
        }
        if (func_08864408(36.0f, o + 0x80, 0)) {
            *(f32 *)(o + 0x4B0) = 0.0f;
        }
        func_09C3F640(D_09D1A060, (UnkObj_A *)o, (Vec *)(o + 0x200), (float *)(o + 0x2CC));
        if (flag && *(f32 *)(o + 0x204) <= *(f32 *)(o + 0x2CC)) {
            (*(u8 *)(o + 0x1D5))++;
            *(u8 *)(o + 0x280) = 0;
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
            *(f32 *)(o + 0x4B0) = 1.0f;
        }
        break;
    case 2:
        if (func_08864408(44.0f, o + 0x80, 0)) {
            (*(u8 *)(o + 0x1D5))++;
            func_09AC5228_game_task((UnkObj_A *)o, 0xE, 4, 10);
        }
        break;
    case 3:
        if (is_busy(o)) break;
        (*(u8 *)(o + 0x1D5))++;
        func_09ADC010_game_task((UnkObj_A *)o);
        break;
    }
}
