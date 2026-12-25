/* unit_09AA4830: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA4830_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;

extern s32 func_08850704(char *, s32);
extern u8 func_0885EF20(Unk08A62C54 *, Unk089CC438_4C0 *);

u8 func_09AA4830_lobby_task(Unk09B23698 *o) {
    s32 i = o->unk40;
    Unk089CC438_4C0 eq;
    u8 max;

    eq = D_089CC438->unk4A0.unkA8[i];
    if ((u8)func_08850704((char *)D_089CC438, i) == 1) {
        return 0xFF;
    }
    if (eq.unk1 == 5 || eq.unk1 == 6) {
        return 0xFF;
    }
    max = func_0885EF20(D_08A62C54, &eq);
    if (eq.unk4 < max) {
        return 0xFF;
    }
    return 0;
}
}
