/* unit_08855F98: 0x08855F98-0x088564F8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_main.h"
#include "unk_game.h"

/* func_08855F98 (ULES01213): fills the five, five, three and three rows of
 * 16-bit slots of unk69D98 with weighted random
 * picks (rand % 100 walked down a {val, weight} table per row).
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

typedef struct {
    u16 val;
    u16 weight;
} Ent;

typedef struct {
    s32 v[3];
} Cnt3;

extern Unk08A631A0 *D_08A631A0;
extern Ent D_0899C51C[][12];
extern Ent D_0899C60C[][11];
extern Ent D_0899C6E8[][7];
extern Ent D_0899C73C[][3];
extern Cnt3 D_0899CBFC;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_08855F98(Unk089CC438 *arg0) {
    s32 i;
    s32 j;
    s32 n;
    s32 k;
    u16 r;
    Cnt3 cnt;

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 4; j++) {
            arg0->unk4A0.unk69D98.unk8[i][j] = 0;
        }
    }
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 4; j++) {
            arg0->unk4A0.unk69D98.unk30[i][j] = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 8; j++) {
            arg0->unk4A0.unk69D98.unk58[i][j] = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 6; j++) {
            arg0->unk4A0.unk69D98.unk88[i][j] = 0;
        }
    }
    for (i = 0; i < 5; i++) {
        n = (func_088900C4(D_08A631A0, 1) & 1) + 3;
        for (j = 0; j < n; j++) {
            r = func_088900C4(D_08A631A0, 1) % 100;
            for (k = 0;; k++) {
                if (r < D_0899C51C[i][k].weight) {
                    break;
                }
                r -= D_0899C51C[i][k].weight;
            }
            arg0->unk4A0.unk69D98.unk8[i][j] = D_0899C51C[i][k].val;
        }
    }
    for (i = 0; i < 5; i++) {
        n = (func_088900C4(D_08A631A0, 1) & 1) + 3;
        for (j = 0; j < n; j++) {
            r = func_088900C4(D_08A631A0, 1) % 100;
            for (k = 0;; k++) {
                if (r < D_0899C60C[i][k].weight) {
                    break;
                }
                r -= D_0899C60C[i][k].weight;
            }
            arg0->unk4A0.unk69D98.unk30[i][j] = D_0899C60C[i][k].val;
        }
    }
    for (i = 0; i < 3; i++) {
        n = i * 2 + 3 + (func_088900C4(D_08A631A0, 1) & 1);
        for (j = 0; j < n; j++) {
            r = func_088900C4(D_08A631A0, 1) % 100;
            for (k = 0;; k++) {
                if (r < D_0899C6E8[i][k].weight) {
                    break;
                }
                r -= D_0899C6E8[i][k].weight;
            }
            arg0->unk4A0.unk69D98.unk58[i][j] = D_0899C6E8[i][k].val;
        }
    }
    cnt = D_0899CBFC;
    for (i = 0; i < 3; i++) {
        n = cnt.v[i] + (func_088900C4(D_08A631A0, 1) & 1);
        for (j = 0; j < n; j++) {
            r = func_088900C4(D_08A631A0, 1) % 100;
            for (k = 0;; k++) {
                if (r < D_0899C73C[i][k].weight) {
                    break;
                }
                r -= D_0899C73C[i][k].weight;
            }
            arg0->unk4A0.unk69D98.unk88[i][j] = D_0899C73C[i][k].val;
        }
    }
    if (func_088900C4(D_08A631A0, 1) & 1) {
        arg0->unk4A0.unk69D98.unkAC = 0x43;
    } else {
        arg0->unk4A0.unk69D98.unkAC = 0;
    }
    arg0->unk4A0.unk69D98.unk7 = (arg0->unk4A0.unk69D98.unk1 + 1) * 3;
}
