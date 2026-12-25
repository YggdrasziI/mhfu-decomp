/* unit_09B34528: 0x09B34528-0x09B34648, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B34528_game_task.
 */
#include "unk_objects.h"

/* func_09B34528_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AD8778_game_task(UnkObj_A *, u8);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ACF510_game_task(UnkObj_A *, s32);
extern void func_09ACF548_game_task(UnkObj_A *, s32);
extern void func_09AD4F18_game_task(UnkObj_A *);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);

void func_09B34528_game_task(Unk09AC46B0 *p) {
    u8 st;

    func_09AD8778_game_task((UnkObj_A *)p, 3);
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 0;
        p->unk5F7 = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x37, 0, 0);
        p->unk414 = 300;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            (p->unk1D5)++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x38, 0, 0);
            func_09ACF510_game_task((UnkObj_A *)p, (s32)(0.05f * (f32)p->unk41E));
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AD4F18_game_task((UnkObj_A *)p);
            func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
    func_09ACF548_game_task((UnkObj_A *)p, 0xDE);
}
