/* unit_09C1D978: 0x09C1D978-0x09C1DBA0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1D978_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"
#include "unk_types_game_sub.h"

/* func_09C1D978_game_sub: applies the two (kind, amount) bonuses of a
 * 6-byte entry of the table D_09CCFA30_game_sub (rows of 28 entries,
 * row = a0->0x80, entry = a0->0xD0) to the stats at D_089CC438 + 0x696F4. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09CCFA30 D_09CCFA30_game_sub[];

void func_09C1D978_game_sub(Unk09CFB898 *a0)
{
    Unk089CC438_696F4 *st;
    Unk09CCFA30_0 *b;

    st = &D_089CC438->unk4A0.unk69254;
    b = &D_09CCFA30_game_sub[a0->unk80].unk0[a0->unkD0];
    switch (b->unk0) {
    case 0:
        break;
    case 1:
        st->unk246 += b->unk1;
        break;
    case 2:
        st->unk247 += b->unk1;
        break;
    case 3:
        st->unk248 += b->unk1;
        break;
    case 4:
        st->unk244 += (s16)(b->unk1 * 3);
        break;
    case 5:
        st->unk249 += b->unk1;
        break;
    case 6:
        st->unk24A += b->unk1;
        break;
    case 7:
        st->unk24B += b->unk1;
        break;
    case 8:
        st->unk24C += b->unk1;
        break;
    case 9:
        st->unk24D += b->unk1;
        break;
    }
    switch (b->unk2) {
    case 0:
        break;
    case 1:
        st->unk246 += b->unk3;
        break;
    case 2:
        st->unk247 += b->unk3;
        break;
    case 3:
        st->unk248 += b->unk3;
        break;
    case 4:
        st->unk244 += (s16)(b->unk3 * 3);
        break;
    case 5:
        st->unk249 += b->unk3;
        break;
    case 6:
        st->unk24A += b->unk3;
        break;
    case 7:
        st->unk24B += b->unk3;
        break;
    case 8:
        st->unk24C += b->unk3;
        break;
    case 9:
        st->unk24D += b->unk3;
        break;
    }
}
