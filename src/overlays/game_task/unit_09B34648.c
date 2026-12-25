/* unit_09B34648: 0x09B34648-0x09B348C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B34648_game_task.
 */
#include "unk_objects.h"

/* func_09B34648_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ACF510_game_task(UnkObj_A *, s32);
extern void func_09ACF570_game_task(UnkObj_A *, s32);
extern void func_09AD4F08_game_task(UnkObj_A *);
extern void func_09AD8778_game_task(UnkObj_A *, u8);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);

#define KEY(k) func_08864408(k, &p->unk80, 0)

static inline s32 in(Unk09AC46B0 *p, f32 a, f32 b) {
    if (KEY(a) != 0 && KEY(b) == 0) return 1;
    return 0;
}

void func_09B34648_game_task(Unk09AC46B0 *p, u8 mode) {
    u16 d;
    u8 st;
    s32 c;

    d = 0;
    func_09AD8778_game_task((UnkObj_A *)p, 3);
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x39, 0, 0);
        p->unk414 = 0xF0;
        break;
    case 1:
        c = in(p, 4.0f, 26.0f);
        if (c) {
            d = (u32)(1638.4f * p->unk4B0);
        } else {
            c = in(p, 370.0f, 418.0f);
            if (c)
                d = (u32)(-712.34784f * p->unk4B0);
        }
        p->unk1F4 += d;
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            if (mode == 0) {
                func_09ACF510_game_task((UnkObj_A *)p, (s32)(0.05f * (f32)p->unk41E));
            } else {
                func_09ACF510_game_task((UnkObj_A *)p, (s32)(0.01f * (f32)p->unk41E));
            }
            func_09ACF570_game_task((UnkObj_A *)p, p->unk4A4);
            func_09AD4F08_game_task((UnkObj_A *)p);
            func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
