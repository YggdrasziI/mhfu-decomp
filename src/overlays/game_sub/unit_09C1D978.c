/* unit_09C1D978: 0x09C1D978-0x09C1DBA0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1D978_game_sub.
 */
#include "unk_game.h"

/* func_09C1D978_game_sub: applies the two (kind, amount) bonuses of a
 * 6-byte entry of the table D_09CCFA30_game_sub (rows of 28 entries,
 * row = a0->0x80, entry = a0->0xD0) to the stats at D_089CC438 + 0x696F4. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

typedef struct {
    u8 kind1;
    s8 val1;
    u8 kind2;
    s8 val2;
    u8 pad[2];
} Bonus;

typedef struct {
    Bonus e[28];
} BonusRow;

extern Unk089CC438 *D_089CC438;
extern BonusRow D_09CCFA30_game_sub[];

void func_09C1D978_game_sub(char *a0)
{
    char *st;
    Bonus *b;

    st = (char *)D_089CC438 + 0x696F4;
    b = &D_09CCFA30_game_sub[*(s32 *)(a0 + 0x80)].e[*(s32 *)(a0 + 0xD0)];
    switch (b->kind1) {
    case 0:
        break;
    case 1:
        *(s8 *)(st + 0x246) += b->val1;
        break;
    case 2:
        *(s8 *)(st + 0x247) += b->val1;
        break;
    case 3:
        *(s8 *)(st + 0x248) += b->val1;
        break;
    case 4:
        *(s16 *)(st + 0x244) += (s16)(b->val1 * 3);
        break;
    case 5:
        *(s8 *)(st + 0x249) += b->val1;
        break;
    case 6:
        *(s8 *)(st + 0x24A) += b->val1;
        break;
    case 7:
        *(s8 *)(st + 0x24B) += b->val1;
        break;
    case 8:
        *(s8 *)(st + 0x24C) += b->val1;
        break;
    case 9:
        *(s8 *)(st + 0x24D) += b->val1;
        break;
    }
    switch (b->kind2) {
    case 0:
        break;
    case 1:
        *(s8 *)(st + 0x246) += b->val2;
        break;
    case 2:
        *(s8 *)(st + 0x247) += b->val2;
        break;
    case 3:
        *(s8 *)(st + 0x248) += b->val2;
        break;
    case 4:
        *(s16 *)(st + 0x244) += (s16)(b->val2 * 3);
        break;
    case 5:
        *(s8 *)(st + 0x249) += b->val2;
        break;
    case 6:
        *(s8 *)(st + 0x24A) += b->val2;
        break;
    case 7:
        *(s8 *)(st + 0x24B) += b->val2;
        break;
    case 8:
        *(s8 *)(st + 0x24C) += b->val2;
        break;
    case 9:
        *(s8 *)(st + 0x24D) += b->val2;
        break;
    }
}
