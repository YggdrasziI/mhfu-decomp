/* unit_08829674: 0x08829674-0x0882981C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;

extern s32 func_08872D74(Unk08A62C7C *, s32);
extern s32 func_0882981C(void);

u8 func_08829674(Unk089CBBEC *arg0) {
    s32 flags;
    s32 i;
    s8 r;

    arg0->unk5E6 = 0;
    flags = D_08A62C7C->unk28;
    if (flags & 0x40000) {
        switch (D_089CC438->unk6AF10) {
        case 1:
            arg0->unk584 = 3;
            break;
        case 12:
            arg0->unk584 = 4;
            break;
        default:
            arg0->unk584 = 6;
            break;
        }
    } else if (flags & 4) {
        arg0->unk584 = 0;
        if (D_08A62C7C->unk28 & 0x200000) {
            arg0->unk5E6 |= 1;
        }
        if (D_08A62C7C->unk28 & 0x400000) {
            arg0->unk5E6 |= 4;
        }
    } else if (flags & 1) {
        arg0->unk584 = 1;
        i = 0;
        do {
            if (func_08872D74(D_08A62C7C, i) == 3) {
                arg0->unk5E6 |= 2;
                break;
            }
            i++;
        } while (i < 2);
    } else if (flags & 2) {
        arg0->unk584 = 2;
    } else if (flags & 0x10) {
        arg0->unk584 = 5;
    } else {
        r = func_0882981C();
        if (r >= 0) {
            arg0->unk584 = 1;
            if (r == 1) {
                arg0->unk5E6 |= 2;
            }
        } else {
            arg0->unk584 = 6;
        }
    }
    return arg0->unk584;
}
