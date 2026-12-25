/* unit_08876710: 0x08876710-0x08876AA8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_result.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62CB4 *D_08A62CB4;
extern s32 D_08A62C6C;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern int func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_0884FBA4(Unk089CC438 *, s32);
extern void func_088854A0(Unk08A62D8C *, s32, s32);
extern u16 func_0884FB6C(Unk089CC438 *p);

s32 func_08876710(Unk08A62CB4 *arg0) {
    (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (arg0->unkAA > 0) {
        arg0->unkAA -= 1;
    }
    switch (arg0->unkA4) {
    case 0:
        if ((arg0->unkA8 -= 1) < 0) {
            arg0->unkA4 += 1;
            arg0->unkA8 = 10;
            func_08883988(D_08A62D8C, 0, 0x10, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 1:
        if ((arg0->unkA8 -= 1) < 0) {
            arg0->unkA4 += 1;
            arg0->unkA8 = 10;
            func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 2:
        if ((arg0->unkA8 -= 1) < 0) {
            arg0->unkA4 += 1;
            arg0->unkA8 = 10;
            func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 3:
        if ((arg0->unkA8 -= 1) < 0) {
            arg0->unkA4 += 1;
            arg0->unkA8 = 10;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 4:
        if ((arg0->unkA8 -= 1) < 0) {
            arg0->unkA4 += 1;
            arg0->unkA8 = 10;
            arg0->unkAE = 0;
        }
        break;
    case 5:
        if (D_08A62CB4->unk10.unk4 != 0) {
            if (arg0->unkAE == 0) {
                arg0->unkC8 = func_08883988(D_08A62D8C, 0, 8, 0, 0, 0, 0, 0, 0);
                arg0->unkAE += 1;
            }
            if (D_08A62C6C & 0x4000) {
                func_0884FBA4(D_089CC438, D_08A62CB4->unk10.unk4);
                D_08A62CB4->unk10.unk4 = 0;
            } else {
                func_0884FBA4(D_089CC438, 1);
                D_08A62CB4->unk10.unk4 -= 1;
            }
        } else {
            func_088854A0(D_08A62D8C, arg0->unkC8, 0);
            arg0->unkA4 += 1;
            func_08883988(D_08A62D8C, 0, 0x19, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 6:
        if (arg0->unkAA <= 0 || (func_0884FB6C(D_089CC438) & 0x4000)) {
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        break;
    }
    return 0;
}
