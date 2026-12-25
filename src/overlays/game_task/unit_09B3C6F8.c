/* unit_09B3C6F8: 0x09B3C6F8-0x09B3C898, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3C6F8_game_task.
 */
#include "unk_objects.h"

/* func_09B3C6F8_game_task (game_task.ovl, ULES01213): five-step state
 * routine on the byte at 0x1D5.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B328D0_game_task(Unk09AC46B0 *p, u8 mode);
extern u8 func_09B32B50_game_task(Unk09AC46B0 *self);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
extern void func_08865E40(UnkObj_A *);


void func_09B3C6F8_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 2;
        p->unk5F7 = 0;
        func_09ABAEF0_game_task((UnkObj_A *)p);
        func_09AC5228_game_task((UnkObj_A *)p, 0x42, 0, 0);
        func_09B328D0_game_task(p, 0);
        break;
    case 1:
        func_09B32B50_game_task(p);
        if (p->unk204 <= p->unk2CC + 180.0f * p->unk220) {
            p->unk1D5++;
            p->unk204 = p->unk2CC;
            p->unk280 = 0;
            func_09AC5228_game_task((UnkObj_A *)p, 0x43, 0, 0);
            func_08865E40((UnkObj_A *)p);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            p->unk414 = 0x3C;
            func_09AC5228_game_task((UnkObj_A *)p, 0x3F, 0, 0);
        }
        break;
    case 3:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x40, 0, 0);
        }
        break;
    case 4:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5++;
            func_09B31A10_game_task((Unk09AC46B0 *)(char *)p, 0, 0);
            func_08865E40((UnkObj_A *)p);
        }
        break;
    }
}
