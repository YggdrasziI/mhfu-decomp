/* unit_09C1DBA0: 0x09C1DBA0-0x09C1DD40, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1DBA0_game_sub.
 */
#include "unk_main.h"
#include "unk_game.h"

/* func_09C1DBA0_game_sub (game_sub.ovl, ULES01213), 0x09C1DBA0-0x09C1DD3C.
 * Clears the five flags at +0xD8 of a0, then for each slot i accepted by
 * func_09C1E2C0_game_sub whose entry of the 0x70-byte table at +0x696FC of
 * D_089CC438 has type 3: sums D_09CCF418_game_sub[entry[6]] at the two
 * values of D_09CCF9D0_game_sub[+0x80] picked by +0x74 and +0x78 (once when
 * equal); for a sum in 0..6 and entry[3] in 1..9, the product of
 * D_09CCFFE8_game_sub[sum] and D_09CCFFF8_game_sub[entry[3] - 1] (u16) is
 * compared with a draw of func_088900C4 % 10000 and sets flag i.
 * The draw is a static inline helper with a u16 parameter (double mask,
 * product in s3); the two picked values are s32 locals.
 */

typedef signed char s8;
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u8 pad0[0x74];
    s32 unk74;
    s32 unk78;
    u8 pad7C[4];
    s32 unk80;
    u8 pad84[0x54];
    u8 unkD8[5];
} Obj;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern u8 D_09CCF9D0_game_sub[][16];
extern s8 D_09CCF418_game_sub[][8];
extern u16 D_09CCFFE8_game_sub[];
extern u16 D_09CCFFF8_game_sub[];
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern u8 func_09C1E2C0_game_sub(Obj *, s32);

static inline s32 roll(u16 s)
{
    return (s32)(s < (u16)(func_088900C4(D_08A631A0, 1) % 10000)) == 0;
}

void func_09C1DBA0_game_sub(Obj *p)
{
    s32 i;
    s32 off;
    char *e;
    s32 a;
    s32 b;
    s32 v;
    s32 n;
    s32 m;

    p->unkD8[0] = 0;
    p->unkD8[1] = 0;
    p->unkD8[2] = 0;
    p->unkD8[3] = 0;
    p->unkD8[4] = 0;
    for (i = 0, off = 0; i < 5; i++, off += 0x70) {
        if (func_09C1E2C0_game_sub(p, i) == 1) {
            e = (char *)D_089CC438 + off + 0x696FC;
            if (*(s8 *)e == 3) {
                a = D_09CCF9D0_game_sub[p->unk80][p->unk74];
                b = D_09CCF9D0_game_sub[p->unk80][p->unk78];
                v = D_09CCF418_game_sub[*(s8 *)(e + 6)][a];
                if (a != b) {
                    v += D_09CCF418_game_sub[*(s8 *)(e + 6)][b];
                }
                if (v >= 0 && v < 7) {
                    m = D_09CCFFE8_game_sub[v];
                    n = *(s8 *)(e + 3);
                    if (n > 0 && n < 10) {
                        if (roll(m * D_09CCFFF8_game_sub[n - 1])) {
                            p->unkD8[i] = 1;
                        }
                    }
                }
            }
        }
    }
}
