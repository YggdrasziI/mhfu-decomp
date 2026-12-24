/* unit_09B0D9E0: 0x09B0D9E0-0x09B0DBA0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0D9E0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern u8 func_08864408(float, char *, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, char *);
extern void func_09B0DDC8_game_task(UnkObj_A *);

static inline s32 is_busy(char *o)
{
    return (*(u16 *)(o + 0xBC) & 1) ? 1 : 0;
}

void func_09B0D9E0_game_task(char *o, char *s)
{
    u8 st;

    *(u8 *)(o + 0x4B4) = 5;

    st = *(u8 *)(o + 0x1D5);
    switch (st) {
    case 0:
        *(u8 *)(o + 0x1D5) = st + 1;
        *(s32 *)(o + 0x410) &= ~2;
        func_09AC5228_game_task((UnkObj_A *)o, 3, 0, 0);
        func_08865E40((UnkObj_A *)o);
        *(f32 *)(o + 0x244) = 50.0f;
        *(f32 *)(o + 0x248) = 30.0f;
        *(f32 *)(o + 0x254) = -4.0f;
        *(f32 *)(o + 0x258) = -1.0f;
        *(s32 *)(s + 0x30) = 0;
        *(s32 *)(s + 0x38) = 0;
        *(u8 *)(o + 0x230) = 0xFF;
        break;
    case 1:
        if (func_08864408(10.0f, o + 0x80, 0)) {
            *(u8 *)(o + 0x280) = 2;
            *(s32 *)(s + 0x34) = *(s32 *)(o + 0x1F4);
            func_09AC8DE0_game_task((UnkObj_A *)o, s + 0x30);
        }
        if (*(f32 *)(o + 0x244) < -50.0f) {
            *(f32 *)(o + 0x244) = -50.0f;
            *(s32 *)(o + 0x254) = 0;
        }
        if (*(f32 *)(o + 0x248) < 10.0f) {
            *(f32 *)(o + 0x248) = 10.0f;
            *(s32 *)(o + 0x258) = 0;
        }
        if (*(f32 *)(o + 0x244) < 0.0f && *(f32 *)(o + 0x204) <= *(f32 *)(o + 0x2CC)) {
            (*(u8 *)(o + 0x1D5))++;
            *(u8 *)(o + 0x280) = 0;
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
            func_09AC5228_game_task((UnkObj_A *)o, 5, 0, 0);
        }
        break;
    case 2:
        if (is_busy(o)) break;
        *(u8 *)(o + 0x1D5) = st + 1;
        *(u8 *)(o + 0x4B4) = 0;
        func_09B0DDC8_game_task((UnkObj_A *)o);
        break;
    }
}
