/* unit_09AA4830: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA4830_lobby_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
typedef struct { s16 a, b, c; } Gems;
typedef struct { u8 used; u8 kind; u16 id; u16 level; Gems gems; } Equip;

extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C54;

extern s32 func_08850704(char *, s32);
extern u8 func_0885EF20(s32, Equip *);

u8 func_09AA4830_lobby_task(char *o) {
    s32 i = *(s32 *)(o + 0x40);
    Equip eq;
    u8 max;

    eq = *(Equip *)((char *)D_089CC438 + i * 12 + 0x548);
    if ((u8)func_08850704((char *)D_089CC438, i) == 1) {
        return 0xFF;
    }
    if (eq.kind == 5 || eq.kind == 6) {
        return 0xFF;
    }
    max = func_0885EF20(D_08A62C54, &eq);
    if (eq.level < max) {
        return 0xFF;
    }
    return 0;
}
}
