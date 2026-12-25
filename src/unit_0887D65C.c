/* unit_0887D65C: 0x0887D65C-0x0887D884 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly. Its jump
 * table (0x08931910-0x08931934) is linked from this unit.
 */
#include "unk_result.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C6C;
extern Unk08A62CB4 *D_08A62CB4;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0C4 *D_09A4F0C4;

extern u16 func_0884FB6C(Unk089CC438 *);
extern int func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088854A0(Unk08A62D8C *, s32, s32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

s32 func_0887D65C(Unk08A62CB4 *arg0) {
    (s32)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (arg0->unkAA > 0) {
        arg0->unkAA -= 1;
    }
    switch (arg0->unkA4) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        if (--arg0->unkA8 < 0) {
            arg0->unkA4 += 1;
            arg0->unkA8 = 0xA;
            if (arg0->unkA4 < 7) {
                func_08883988(D_08A62D8C, 0, 0x10, 0, 0, 0, 0, 0, 0);
            }
            D_08A62CB4->unk10.unk4 = 0;
            arg0->unkAE = 0;
        }
        break;
    case 7:
        if (arg0->unk10.unk4 != arg0->unk120) {
            if (arg0->unkAE == 0) {
                arg0->unkC8 = func_08883988(D_08A62D8C, 0, 8, 0, 0, 0, 0, 0, 0);
                arg0->unkAE += 1;
            }
            if (D_08A62C6C & 0x4000) {
                arg0->unk10.unk4 = arg0->unk120;
            } else {
                arg0->unk10.unk4 += 1;
            }
        } else {
            func_088854A0(D_08A62D8C, arg0->unkC8, 0);
            arg0->unkA4 += 1;
            func_08883988(D_08A62D8C, 0, 0x19, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 8:
        if (arg0->unkAA > 0) {
            if (!((u16) func_0884FB6C((Unk089CC438 *)((char *)D_089CC438)) & 0x4000)) {
                break;
            }
        }
        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    return 0;
}
