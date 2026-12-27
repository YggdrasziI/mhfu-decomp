/* unit_088DBEE0: 0x088DBEE0-0x088DC1C8 (ULES01213)
 *
 * Bounds (hypothesis): 3 functions between unit_088DBE80 and unit_088DC1C8.
 *
 * func_088DBEE0 and func_088DC16C run one step function (func_088DBBBC,
 * func_088DBF3C) for the slot at +0x3C and move to the next slot when it
 * returns non-zero; they return 1 once the four slots are done.
 * func_088DBF3C is the two-step sequence of a slot: step 0 sends two pairs
 * of 16-bit values (from the tables at 0x089A989C and 0x089AA140, or fixed
 * ones for six ids) to func_08880A70, step 1 waits for func_08881970.
 *
 * C++: bool conversion.
 */
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

struct Pair {
    u16 a;
    u16 b;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern u16 D_089A989C[];
extern u16 D_089A989E[];
extern Pair D_089AA140[][17];
extern Pair D_089AA142[][17];

extern s32 func_08851F20(Unk089CC438 *, s32);
extern s32 func_08880A70(Unk08A62D8C *, s32, u16 *, u16 *, s32, s32);
extern u8 func_08881970(Unk08A62D8C *);
extern s32 func_088DBBBC(Unk09A4F0C4 *, s32);

s32 func_088DBF3C(Unk09A4F0C4 *arg0, s32 arg1);

s32 func_088DBEE0(Unk09A4F0C4 *arg0) {
    s32 r;

    if (arg0->unk3C < 4) {
        if (func_088DBBBC(arg0, arg0->unk3C) != 0) {
            arg0->unk3C++;
        }
        r = 0;
    } else {
        arg0->unk3C = 0;
        r = 1;
    }
    return r;
}

s32 func_088DBF3C(Unk09A4F0C4 *arg0, s32 arg1) {
    Unk089CC438 *g = D_089CC438;
    Unk089CC438_30 *rec = &g->unk30[arg1];
    u16 a[2];
    u16 b[2];
    s32 id;

    switch (arg0->unk24[arg1]) {
    case 0:
        if (rec->unk0 == 0) {
            return 1;
        }
        if ((bool) (g->unk6AF14 & 1) != 0) {
            arg0->unk24[arg1] = 0;
            return 1;
        }
        id = func_08851F20((Unk089CC438 *)g, arg1);
        a[0] = D_089A989C[id * 2];
        b[0] = D_089A989E[id * 2];
        if (id == 0x6F || id == 0xAA) {
            if (rec->unk10[0] == 0) {
                a[1] = 0x129E;
                b[1] = 0x129F;
            } else {
                a[1] = 0x129C;
                b[1] = 0x129D;
            }
        } else if (id == 0x185) {
            a[1] = 0x12A1;
            b[1] = 0x12A0;
        } else if (id == 0x186) {
            a[1] = 0x12A3;
            b[1] = 0x12A2;
        } else if (id == 0x217) {
            a[1] = 0x12A5;
            b[1] = 0x12A4;
        } else if (id == 0x218) {
            a[1] = 0x12A7;
            b[1] = 0x12A6;
        } else {
            a[1] = D_089AA140[rec->unk10[0]][rec->unk10[1]].a;
            b[1] = D_089AA142[rec->unk10[0]][rec->unk10[1]].a;
        }
        func_08880A70(D_08A62D8C, arg1 + 2, a, b, 0x1257, 2);
        arg0->unk24[arg1]++;
        break;
    case 1:
        if (func_08881970(D_08A62D8C)) {
            break;
        }
        arg0->unk24[arg1] = 0;
    default:
        return 1;
    }
    return 0;
}

s32 func_088DC16C(Unk09A4F0C4 *arg0) {
    s32 r;

    if (arg0->unk3C < 4) {
        if (func_088DBF3C(arg0, arg0->unk3C) != 0) {
            arg0->unk3C++;
        }
        r = 0;
    } else {
        arg0->unk3C = 0;
        r = 1;
    }
    return r;
}

}
