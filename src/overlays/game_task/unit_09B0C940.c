/* unit_09B0C940: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B0C940_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;

extern char *D_089CC438;
extern u8 func_0884FB38(char *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B0DDC8_game_task(UnkObj_A *);

void func_09B0C940_game_task(UnkObj_A *o) {
    o->unk4B4 = 5;
    o->unk35E = 5;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        *(u32 *)((char *)o + 0x410) &= ~2;
        o->unk280 = 0;
        func_09AC5228_game_task(o, 1, 0, 0);
        *(u32 *)((char *)o + 0x638) &= ~0x8000;
        *(u32 *)((char *)o + 0x4) |= 4;
        o->unk230 = 0;
        o->unk4B5 = 0;
        break;
    case 1:
        if (func_0884FB38(D_089CC438, 0x154) == 1) {
            o->unk1D5 += 1;
            *(u32 *)((char *)o + 0x638) |= 0x8000;
            *(u32 *)((char *)o + 0x4) &= ~4;
            o->unk230 = 0xFF;
            func_09B0DDC8_game_task(o);
        }
        break;
    }
}
