/* unit_09B525D0: 0x09B525D0-0x09B526B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B525D0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B52478_game_task(Unk09AC46B0 *);

void func_09B525D0_game_task(Unk09AC46B0 *p, s32 mode) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        switch (mode) {
        case 0:
        default:
            func_09AC5228_game_task((UnkObj_A *)p, 2, 0, 0);
            break;
        case 1:
            func_09AC5228_game_task((UnkObj_A *)p, 3, 0, 0);
            break;
        case 2:
            func_09AC5228_game_task((UnkObj_A *)p, 6, 0, 0);
            p->unk414 = 90;
            break;
        }
        break;
    case 1: {
        s32 f;
        if (mode != 2) {
            switch (mode) {
            case 1:
                f = p->unk80.unk10[0].unk2C;
                break;
            default:
                f = p->unk80.unk10[0].unk2C;
                break;
            }
            if ((s32)((f & 1) != 0) == 0) {
                func_09B52478_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
            }
        } else {
            if (--p->unk414 <= 0) {
                func_09B52478_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
            }
        }
        break;
    }
    }
}
