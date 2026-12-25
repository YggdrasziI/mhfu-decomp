/* unit_09B3AED8: 0x09B3AED8-0x09B3B068, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3AED8_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09B3AED8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09B653C8_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09B63D30_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, u16, u16);
void func_09B3AED8_game_task(Unk09AC46B0 *p, s32 kind, s32 val);
}

void func_09B3AED8_game_task(Unk09AC46B0 *p, s32 kind, s32 val) {
    s32 a3;
    u16 col;

    if (p->unk1E8 != 0x33 && p->unk1E8 != 0x54) {
        func_09B31A10_game_task(p, 0, 0);
        return;
    }
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        func_09AC5228_game_task(p, 0x2F, 0, 0);
        break;
    case 1:
        if (func_08864348(98.0f, &p->unk80, 0)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, p, 0x13);
        }
        if (func_08864348(102.0f, &p->unk80, 0)) {
            switch (kind) {
            default:
                col = 0xFF00;
                a3 = 0x1E;
                break;
            case 1:
                col = 0xF000;
                a3 = 0x1E;
                break;
            case 2:
                col = 0xF000;
                a3 = 0x22;
                break;
            case 3:
                col = 0xC300;
                a3 = 0x22;
                break;
            }
            func_09B63D30_game_task(D_09C18FD0_game_task, p, 0xD, a3, (s16)val, col, 0);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09B31A10_game_task(p, 0, 0);
        }
        break;
    }
}
