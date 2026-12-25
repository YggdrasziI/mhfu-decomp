/* unit_09AE96F8: 0x09AE96F8-0x09AE9A70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE96F8_game_task.
 */
#include "unk_objects.h"

/* func_09AE96F8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09C8A430(float, UnkObj_A *, s32, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC7378_game_task(UnkObj_A *, s32);
extern void func_09AC73B0_game_task(UnkObj_A *, s32);
extern void func_09ACB610_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ACF510_game_task(UnkObj_A *, s32);
extern void func_09ACF548_game_task(UnkObj_A *, s32);
extern void func_09AD4F18_game_task(UnkObj_A *);
extern void func_09AD8778_game_task(UnkObj_A *, u8);
extern void func_09AE93A8_game_task(Unk09AC46B0 *);

#define KEY(k) func_08864348(&p->unk80, 0, k)

void func_09AE96F8_game_task(Unk09AC46B0 *p) {
    u8 st;

    func_09AD8778_game_task((UnkObj_A *)p, 3);
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228_game_task((UnkObj_A *)p, 0x4F, 0, 0);
        func_09AC7378_game_task((UnkObj_A *)p, 1);
        func_09AC73B0_game_task((UnkObj_A *)p, 1);
        break;
    case 1:
        if (KEY(56.0f) || KEY(108.0f) || KEY(126.0f) || KEY(138.0f) || KEY(170.0f)) {
            func_09ACB610_game_task((UnkObj_A *)p, 0x26, 0x23, 0);
            func_09C8A430(5.0f, (UnkObj_A *)p, 7, 0);
        }
        if (KEY(210.0f) || KEY(218.0f)) {
            func_09C8A430(2.5f, (UnkObj_A *)p, 7, 0);
        }
        if (KEY(52.0f)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 8, 0);
        }
        if (KEY(106.0f) || KEY(130.0f)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 6, 0);
        }
        if (KEY(124.0f)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 6, 1);
        }
        if (KEY(170.0f)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0xF, 0);
        }
        if (KEY(192.0f)) {
            func_09C8A430(1.0f, (UnkObj_A *)p, 0x10, 0);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x3B, 0, 0);
            func_09ACF510_game_task((UnkObj_A *)p, (s32)(0.05f * (f32)p->unk41E));
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC7378_game_task((UnkObj_A *)p, 0);
            func_09AC73B0_game_task((UnkObj_A *)p, 0);
            func_09AD4F18_game_task((UnkObj_A *)p);
            func_09AE93A8_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
    func_09ACF548_game_task((UnkObj_A *)p, 0xDE);
}
