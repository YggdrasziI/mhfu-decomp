/* unit_0887E320: 0x0887E320-0x0887E9AC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_0887E030 and unit_0887E9AC.
 *
 * C++: bool test. Optimized for speed: loops unrolled by 8, divisions by a
 * constant are multiplications.
 *
 * The digit array is sized from the original frame (6 words, 4 used). rec is
 * read before being set, as in the original. Each insertion loop has its own
 * counters (register allocation).
 */
#include "unk_empty.h"
#include "unk_result.h"
#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk08A631A0 *D_08A631A0;

extern u8 func_0885CD18(Unk08A62C54 *, u8, u16);
extern s32 func_0887EB80(Unk08A62CB4 *);

s32 func_0887E320(Unk08A62CB4 *arg0) {
    Unk089CC438_679A8 rec;
    Unk089CC438_679A8 rec2;
    s32 d[6];
    bool hard;
    u8 *p;
    Unk089CC438_679A8 *e;
    Unk089CC438_679A8 *b;
    Unk089CC438_679A8 *a;
    s32 n;
    s32 idx;
    s32 i;
    s32 m;
    s32 m2;
    s32 ret;
    Unk089CC438 *g;
    s32 q;
    s32 j;
    s32 j2;

    p = (u8 *)D_089CC438->unk30;
    for (i = 0; i < 4; i++) {
        s32 k;

        if (p[0] != 0) {
            k = func_0885CD18(D_08A62C54, p[0x31], *(u16 *) (p + 0x32));
        } else {
            k = 0xB;
        }
        d[0] = (u32) rec.unk0 % 12;
        d[1] = (u32) rec.unk0 / 12 % 12;
        d[2] = (u32) rec.unk0 / 144 % 12;
        d[3] = (u32) rec.unk0 / 1728 % 12;
        d[(u32) i] = k;
        rec.unk0 = d[0] + d[1] * 12 + d[2] * 12 * 12 + d[3] * 12 * 12 * 12;
        p += 0x8C;
    }
    rec.unk1 = func_0887EB80(arg0);
    rec2 = rec;
    rec2.unk1 = arg0->unk120;
    hard = (bool) (D_08A631A0->unkF7A57C & 1);
    g = D_089CC438;
    q = g->unk6AF12;
    if (hard == 0) {
        if (q >= 0x5209 && q < 0x5221) {
            idx = q - 0x5209;
            a = &g->unk4A0.unk672B8.unk250[idx];
            b = &g->unk4A0.unk672B8.unk43C[idx];
            n = 1;
        } else {
            return 0;
        }
    } else {
        if (q >= 0x55F1 && q < 0x55F8) {
            idx = q - 0x55F1;
            a = (Unk089CC438_679A8 *)g->unk4A0.unk672B8.unk2AC[idx];
            b = (Unk089CC438_679A8 *)g->unk4A0.unk672B8.unk498[idx];
        } else {
            idx = q - 0xEE43;
            a = (Unk089CC438_679A8 *)g->unk4A0.unk672B8.unk2AC[idx];
            b = (Unk089CC438_679A8 *)g->unk4A0.unk672B8.unk498[idx];
        }
        n = 5;
    }
    ret = 0;
    for (e = a, m = 0; m < n; m++, e++) {
        if (e->unk1 == 0) {
            *e = rec;
            ret |= 1;
            break;
        }
        if (rec.unk1 < e->unk1) {
            for (j = n - 1; j >= m + 1; j--) {
                a[j] = a[j - 1];
            }
            *e = rec;
            ret |= 1;
            break;
        }
    }
    for (e = b, m2 = 0; m2 < n; m2++, e++) {
        if (e->unk1 == 0) {
            *e = rec2;
            ret |= 2;
            break;
        }
        if (e->unk1 < rec2.unk1) {
            for (j2 = n - 1; j2 >= m2 + 1; j2--) {
                b[j2] = b[j2 - 1];
            }
            *e = rec2;
            ret |= 2;
            break;
        }
    }
    return ret;
}

}
