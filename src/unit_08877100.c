/* unit_08877100: 0x08877100-0x088775F0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly
 * (text_088765C0 and text_088775F0). Its jump table (0x089317FC-0x08931814)
 * is linked from this unit.
 *
 * Optimized for speed: the division by 10 is a multiplication. The first
 * parameter of func_0884FBA4 / func_0884FC0C is a pointer here: as s32 the
 * D_089CC438 load is scheduled before the D_08A62CB4 one.
 */
#include "unk_result.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A62CB4 *D_08A62CB4;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0C4 *D_09A4F0C4;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_0884FBA4(Unk089CC438 *, s32);
extern void func_0884FC0C(Unk089CC438 *, s32);
extern void func_088854A0(Unk08A62D8C *, s32, s32);
extern int func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

s32 func_08877100(Unk08A62CB4 *arg0) {
    s32 old;
    s32 n;

    (s32)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (arg0->unkAA > 0) {
        (arg0->unkAA)--;
    }
    if (arg0->unkA4 >= 2) {
        old = arg0->unk10.unk10;
        n = (arg0->unk10.unk14 - 1) / 10 + 1;
        if ((u16) func_0884FB6C((Unk089CC438 *)((char *)D_089CC438)) & 0x80) {
            if (--arg0->unk10.unk10 < 0) {
                arg0->unk10.unk10 = n - 1;
            }
        } else if ((u16) func_0884FB6C((Unk089CC438 *)((char *)D_089CC438)) & 0x20) {
            if (++arg0->unk10.unk10 > n - 1) {
                arg0->unk10.unk10 = 0;
            }
        }
        if (old != arg0->unk10.unk10) {
            func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
        }
    }
    switch (arg0->unkA4) {
    case 0:
        if (--arg0->unkA8 < 0) {
            (arg0->unkA4)++;
            arg0->unkA8 = 10;
            func_08883988(D_08A62D8C, 0, 0x10, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 1:
        if (--arg0->unkA8 < 0) {
            (arg0->unkA4)++;
            arg0->unkA8 = 10;
            func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 2:
        if (--arg0->unkA8 < 0) {
            if (--D_08A62CB4->unk10.unkC <= 0) {
                arg0->unkA4 = 7;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            } else {
                (arg0->unkA4)++;
                func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
            }
            arg0->unkA8 = 10;
        }
        break;
    case 3:
        if (--arg0->unkA8 < 0) {
            (arg0->unkA4)++;
            arg0->unkA8 = 10;
            arg0->unkAE = 0;
        }
        break;
    case 4:
        if (D_08A62CB4->unk10.unk0 > 0 || D_08A62CB4->unk10.unk4 > 0) {
            if (arg0->unkAE == 0) {
                arg0->unkC8 = func_08883988(D_08A62D8C, 0, 8, 0, 0, 0, 0, 0, 0);
                (arg0->unkAE)++;
            }
            if (D_08A62C6C & 0x4000) {
                func_0884FBA4(D_089CC438, D_08A62CB4->unk10.unk0);
                func_0884FC0C(D_089CC438, D_08A62CB4->unk10.unk4);
                D_08A62CB4->unk10.unk0 = 0;
                D_08A62CB4->unk10.unk4 = 0;
            } else {
                if (D_08A62CB4->unk10.unk0 > 0) {
                    (D_08A62CB4->unk10.unk0)--;
                    func_0884FBA4(D_089CC438, 1);
                }
                if (D_08A62CB4->unk10.unk4 > 0) {
                    func_0884FC0C(D_089CC438, 1);
                    (D_08A62CB4->unk10.unk4)--;
                }
            }
        } else {
            func_088854A0(D_08A62D8C, arg0->unkC8, 0);
            (arg0->unkA4)++;
            func_08883988(D_08A62D8C, 0, 0x19, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 5:
        if (arg0->unkAA <= 0 || ((u16) func_0884FB6C((Unk089CC438 *)((char *)D_089CC438)) & 0x4000)) {
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        break;
    }
    return 0;
}
