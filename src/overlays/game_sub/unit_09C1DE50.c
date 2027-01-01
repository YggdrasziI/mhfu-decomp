/* unit_09C1DE50: 0x09C1DE50-0x09C1DFD0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1DE50_game_sub.
 */
#include "unk_game.h"
#include "unk_village.h"
#include "unk_main.h"

/* func_09C1DE50_game_sub (game_sub.ovl, ULES01213), 0x09C1DE50-0x09C1DFD0.
 * For the five 0xC-byte slots of p whose byte +0xC is 1: picks a level from
 * byte +0xA/+0xB/+0xC of the matching 0x70-byte entry at +0x696FC of
 * D_089CC438 (by its byte +3: < 4, < 7, else); when the level is below 15,
 * draws a random value % 100 and walks the three weights of row lv of
 * D_09CCF528_game_sub to pick a column (2 at most), then stores the entry's
 * byte +7+column at +0x69942+n and +0xA9+n of D_089CC438 and the slot index
 * at p[0xDD+n].
 * Inner loop as do/while (no guard); declaration order searched.
 */

typedef signed char s8;
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern s8 D_09CCF528_game_sub[];
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09C1DE50_game_sub(Unk09CFB898 *p)
{
    s32 n;
    char *r;
    s32 lv;
    s32 i;
    s32 off;
    u8 *q;
    s8 v;
    s32 j;
    s8 *t;

    n = 0;
    for (i = 0, off = 0, q = (u8 *)p; i < 5; i++, off += 0x70, q += 0xC) {
        r = (char *)((Unk089CC438 *)((char *)D_089CC438 + off))->unk4A0.unk69254.unk8;
        if (q[0xC] == 1) {
            if (r[3] < 4) {
                lv = r[0xA];
            } else if (r[3] < 7) {
                lv = r[0xB];
            } else {
                lv = r[0xC];
            }
            if (lv < 15) {
                v = (u16)func_088900C4(D_08A631A0, 1) % 100;
                j = 0;
                t = &D_09CCF528_game_sub[lv * 3];
                do {
                    if (v < *t) break;
                    v -= *t;
                    j++;
                    t++;
                } while (j < 3);
                if (j >= 3) j = 2;
                D_089CC438->unk4A0.unk69254.unk24E[n] = r[7 + j];
                D_089CC438->unk30[0].unk79[n] = r[7 + j];
                p->unkDD[n] = i;
                n++;
            }
        }
    }
}
