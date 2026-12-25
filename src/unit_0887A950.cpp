/* unit_0887A950: 0x0887A950-0x0887AFB8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly
 * (text_0887A838 and text_0887AFB8). Its jump table (0x089318CC-0x089318F0)
 * is linked from this unit.
 *
 * C++: the `(bool) (x & 1) != 0` test keeps its `sltu`. The two tables at
 * D_089CC438 + 0x6397C / + 0x55ECA are indexed as arrays. Optimized for speed: the
 * divisions by 60 are multiplications.
 */
#include "unk_result.h"
#include "unk_sound.h"
#include "unk_net.h"
#include "unk_main.h"
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B544 *D_09A0B544;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;

extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_0884FC0C(Unk089CC438 *, s32);
extern void func_088854A0(Unk08A62D8C *, s32, s32);
extern int func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_08876574(Unk08A62CB4 *);
extern void memcpy(void *, void *, s32);

s32 func_0887A950(Unk08A62CB4 *arg0) {
    char *src;
    s32 idx;
    s32 val;

    if (arg0->unkAA > 0) {
        (arg0->unkAA)--;
    }
    switch (arg0->unkA4) {
    case 0:
        if (--arg0->unkA8 <= 0) {
            (arg0->unkA4)++;
            arg0->unkA8 = 10;
            func_08883988(D_08A62D8C, 0, 0x10, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 1:
        if (--arg0->unkA8 <= 0) {
            (arg0->unkA4)++;
            if (arg0->unkB0 > arg0->unkB4) {
                arg0->unkA8 = arg0->unkB0 / 60;
            } else {
                arg0->unkA8 = arg0->unkB4 / 60;
            }
            func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
            arg0->unkAE = 0;
        }
        break;
    case 2:
        if (arg0->unkB8 >= arg0->unkB0 && arg0->unkBC >= arg0->unkB4) {
            func_088854A0(D_08A62D8C, arg0->unkC8, 0);
            (arg0->unkA4)++;
            arg0->unkA8 = 10;
            func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
        } else {
            arg0->unkB8 += arg0->unkA8;
            if (arg0->unkB8 > arg0->unkB0) {
                arg0->unkB8 = arg0->unkB0;
            }
            arg0->unkBC += arg0->unkA8;
            if (arg0->unkBC > arg0->unkB4) {
                arg0->unkBC = arg0->unkB4;
            }
            if (arg0->unkAE == 0) {
                arg0->unkC8 = func_08883988(D_08A62D8C, 0, 8, 0, 0, 0, 0, 0, 0);
                (arg0->unkAE)++;
            }
        }
        break;
    case 3:
        if (--arg0->unkA8 <= 0) {
            (arg0->unkA4)++;
            arg0->unkA8 = 10;
            func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 4:
        if (--arg0->unkA8 <= 0) {
            if (arg0->unkAC == 1) {
                (arg0->unkA4)++;
                arg0->unkA8 = 0x5A;
                func_08876574(arg0);
                arg0->unkC1 = 1;
                src = 0;
                if ((bool) (D_08A631A0->unkF7A57C & 1) != 0) {
                    if (D_089CC438->unk28 == 0) {
                        src = (char *)&D_09A0B544->unkBBC.unk4[1].unk8;
                    } else {
                        src = (char *)&D_09A0B544->unkBBC.unk4[0].unk8;
                    }
                }
                idx = D_089CC438->unk6AF12;
                val = arg0->unk120;
                if (val > 999999) {
                    val = 999999;
                }
                D_089CC438->unk4A0.unk672B8.unkA8[idx - 4001] = val;
                if (src != 0) {
                    memcpy(D_089CC438->unk4A0.unk672B8.unkC4[idx - 4001], src, 0x12);
                } else {
                    D_089CC438->unk4A0.unk672B8.unkC4[idx - 4001][0] = 0;
                }
            } else {
                arg0->unkA4 += 2;
                arg0->unkA8 = 10;
                func_08883988(D_08A62D8C, 0, 0x10, 0, 0, 0, 0, 0, 0);
            }
            arg0->unkAE = 0;
        }
        break;
    case 5:
        (arg0->unkA8)--;
        if (arg0->unkC1 == 0 && arg0->unkA8 <= 0) {
            (arg0->unkA4)++;
            arg0->unkA8 = 10;
            func_08883988(D_08A62D8C, 0, 0x10, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 6:
        if (arg0->unk10.unk4 != 0) {
            if (arg0->unkAE == 0) {
                arg0->unkC8 = func_08883988(D_08A62D8C, 0, 8, 0, 0, 0, 0, 0, 0);
                (arg0->unkAE)++;
            }
            if (D_08A62C6C & 0x4000) {
                func_0884FC0C(D_089CC438, arg0->unk10.unk4);
                arg0->unk10.unk4 = 0;
            } else {
                func_0884FC0C(D_089CC438, 1);
                (arg0->unk10.unk4)--;
            }
        } else {
            func_088854A0(D_08A62D8C, arg0->unkC8, 0);
            (arg0->unkA4)++;
            func_08883988(D_08A62D8C, 0, 0x19, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 7:
        if (--arg0->unkA8 <= 0) {
            (arg0->unkA4)++;
            arg0->unkA8 = 10;
        }
        break;
    case 8:
        if (arg0->unkAA <= 0 || ((u16) func_0884FB6C(D_089CC438) & 0x4000)) {
            (arg0->unkA4)++;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        break;
    }
    return 0;
}

}