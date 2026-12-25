/* unit_09C296A8: 0x09C296A8-0x09C29B44, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C296A8_game_sub.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_main.h"
#include "unk_game.h"

/* func_09C296A8_game_sub: clears the 32 (id, num) slots at D_089CC438 + 0x390,
 * picks a kind from the u16 at D_09B23948 + 8 (jump table), a count from
 * counts[kind] plus a random bit, a rank 0..2 from a percent roll against
 * rates[kind], a 6-byte entry table from flag tests (func_09C19580_game_sub),
 * then fills `count` slots with entries drawn by weight w[rank]. */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    u16 id;
    s8 num;
    s8 w[3];
} Entry;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09B22D70_12B58 *D_09B23948;
extern Unk09CFB798 *D_09CFB798_game_sub;
extern Entry D_09CD0B18_game_sub[];
extern Entry D_09CD0A48_game_sub[];
extern Entry D_09CD0988_game_sub[];
extern Entry D_09CD08E8_game_sub[];
extern Entry D_09CD0850_game_sub[];
extern Entry D_09CD07D8_game_sub[];
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_09C19580_game_sub(Unk09CFB798 *, u16);

void func_09C296A8_game_sub(void)
{
    s32 counts[7] = { 2, 4, 3, 7, 8, 8, 8 };
    s32 r;
    s32 j;
    s32 n;
    s32 total;
    Entry *tbl;
    s32 rank;
    s32 i;
    s32 kind;
    Entry *e;
    s32 acc;

    for (i = 0; i < 32; i++) {
        D_089CC438->unk390[i].unk0 = 0;
        *(u16 *)((char *)D_089CC438 + i * 4 + 0x392) = 0;
    }
    switch (D_09B23948->unk8) {
    case 0x54:
    case 0x5A:
    case 0x5B:
    default:
        kind = 0;
        break;
    case 0x55:
        kind = 1;
        break;
    case 0x58:
        kind = 2;
        break;
    case 0x59:
        kind = 3;
        break;
    case 0x5C:
        kind = 4;
        break;
    case 0x56:
        kind = 5;
        break;
    case 0x57:
        kind = 6;
        break;
    }
    n = counts[kind];
    n += func_088900C4(D_08A631A0, 1) & 1;
    {
        s8 rates[7][3] = {
            { 40, 50, 10 }, { 0, 60, 40 }, { 0, 90, 10 }, { 0, 90, 10 },
            { 0, 80, 20 }, { 40, 60, 0 }, { 0, 60, 40 },
        };

        rank = 0;
        r = (s32)func_088900C4(D_08A631A0, 1) % 100;
        for (j = 0; j < 3; j++) {
            r -= rates[kind][j];
            if (r < 0) {
                rank = j;
                break;
            }
        }
    }
    if (func_09C19580_game_sub(D_09CFB798_game_sub, 0x7E) == 1) {
        tbl = D_09CD0B18_game_sub;
    } else if (func_09C19580_game_sub(D_09CFB798_game_sub, 0x7A) == 1) {
        tbl = D_09CD0A48_game_sub;
    } else if (func_09C19580_game_sub(D_09CFB798_game_sub, 0x78) == 1) {
        tbl = D_09CD0988_game_sub;
    } else if (func_09C19580_game_sub(D_09CFB798_game_sub, 0x67) == 1
               || func_09C19580_game_sub(D_09CFB798_game_sub, 0x26) == 1) {
        tbl = D_09CD08E8_game_sub;
    } else if (func_09C19580_game_sub(D_09CFB798_game_sub, 0x14) == 1
               || func_09C19580_game_sub(D_09CFB798_game_sub, 0x24) == 1) {
        tbl = D_09CD0850_game_sub;
    } else {
        tbl = D_09CD07D8_game_sub;
    }
    total = 0;
    for (e = tbl; e->id != 0; e++) {
        total += e->w[rank];
    }
    {
        s32 k;

        for (k = 0; k < n; k++) {
            r = (s32)func_088900C4(D_08A631A0, 0) % total;
            acc = 0;
            for (e = tbl; e->id != 0; e++) {
                acc += e->w[rank];
                if (r < acc) {
                    D_089CC438->unk390[k].unk0 = e->id;
                    D_089CC438->unk390[k].unk2 = e->num;
                    break;
                }
            }
        }
    }
}
