/* unit_09B0C248: 0x09B0C248-0x09B0C368, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0C248_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(float, char *, s32);
extern void func_09B0C520_game_task(char *, u8);
extern s32 func_09B0C5B0_game_task(char *);
extern void func_09B0DDC8_game_task(UnkObj_A *);

static inline s32 is_busy(char *o)
{
    return (*(u16 *)(o + 0xBC) & 1) ? 1 : 0;
}

void func_09B0C248_game_task(char *o, s32 arg1)
{
    u8 flag = 0;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        (*(u8 *)(o + 0x1D5))++;
        *(s32 *)(o + 0x410) &= ~2;
        func_09AC5228_game_task((UnkObj_A *)o, 4, 0, 0);
        func_09B0C520_game_task(o, 3);
        break;
    case 1:
        if (func_08864408(22.0f, o + 0x80, 0)) {
            *(u8 *)(o + 0x280) = 2;
            flag = func_09B0C5B0_game_task(o);
        }
        if (flag && *(f32 *)(o + 0x204) <= *(f32 *)(o + 0x2CC)) {
            (*(u8 *)(o + 0x1D5))++;
            *(u8 *)(o + 0x280) = 0;
            func_09AC5228_game_task((UnkObj_A *)o, 5, 0, 0);
        }
        break;
    case 2:
        if (is_busy(o)) break;
        func_09B0DDC8_game_task((UnkObj_A *)o);
        break;
    }
}
