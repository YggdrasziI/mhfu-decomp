/* unit_09B1F380: 0x09B1F380-0x09B1F4A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1F380_game_task.
 */
#include "unk_objects.h"

/* func_09B1F380_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ACF510_game_task(UnkObj_A *, s32);
extern void func_09ACF570_game_task(UnkObj_A *, s32);
extern void func_09AD4F08_game_task(UnkObj_A *);
extern void func_09AD7A08_game_task(Unk09AC46B0 *, void *, s32);
extern void func_09AD8778_game_task(UnkObj_A *, u8);
extern void func_09B27728_game_task(Unk09AC46B0 *);

void func_09B1F380_game_task(Unk09AC46B0 *p, s32 mode) {
    u8 st;

    if (p->unk1E8 == 0x49) {
        func_09B27728_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
    }
    func_09AD8778_game_task((UnkObj_A *)p, 3);
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x37, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            if (mode == 1) {
                func_09ACF510_game_task((UnkObj_A *)p, (s32)(0.05f * (f32)p->unk41E));
                func_09ACF570_game_task((UnkObj_A *)p, p->unk4A4);
                func_09AD4F08_game_task((UnkObj_A *)p);
            }
            if (p->unk1E8 == 0x30 || p->unk1E8 == 0x56) {
                func_09AD7A08_game_task(p, (char *)&p->unk200, 0);
            }
            func_09B27728_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
