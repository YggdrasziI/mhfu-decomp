/* unit_09B3B068: 0x09B3B068-0x09B3B228, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3B068_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09B3B068_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09C8A430(float, UnkObj_A *, s32, s32);
extern u8 func_09AD9A10_game_task(UnkObj_A *, u16, u8);
extern void func_09B63D30_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s16, u16, s32);

void func_09B3B068_game_task(Unk09AC46B0 *p, s32 a1) {
    u16 v;
    u16 x;
    s16 y;

    if (p->unk1E8 != 0x33 && p->unk1E8 != 0x54) {
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        return;
    }
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x31, 0, 0);
        p->unk4C0 = 2;
        break;
    case 1:
        (p->unk1D5)++;
        p->unk4C0 = 2;
        v = (p->unk322 & 7) << 8;
        switch (a1) {
        default:
            x = 0x2C00 - v;
            y = 0;
            break;
        case 1:
            y = 1;
            x = 0xF00 - v;
            break;
        case 2:
            x = 0xFC00 - v;
            y = 2;
            break;
        }
        func_09B63D30_game_task(D_09C18FD0_game_task, p, 8, 0x20, y, x, 0);
    case 2:
        if ((u8)func_08864348(24.0f, &p->unk80, 0) == 1) {
            func_09C8A430(p->unk220, (UnkObj_A *)p, 0x13, 0);
        }
        if ((u8)func_08864408(58.0f, &p->unk80, 0) == 0) {
            p->unk4C0 = 2;
            func_09AD9A10_game_task((UnkObj_A *)p, 0xB6, 0);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
