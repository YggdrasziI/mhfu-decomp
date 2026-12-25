/* unit_09B37FF8: 0x09B37FF8-0x09B381A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B37FF8_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09B37FF8_game_task: when func_09B31CC8_game_task returns 0 calls
 * func_09B31A10_game_task(o, 0, 0), else steps the byte state at +0x1D5:
 * state 0 starts func_09AC5228_game_task(o, 0x28, 0, 0); state 1 tests the
 * frame keys of the block at +0x80 (40, 36, 64, 86) and calls
 * func_09AD9B50_game_task / func_09B653C8_game_task, then starts
 * func_09AC5228_game_task(o, 0x29, 0, 0) once bit 0 of the halfword at +0xBC
 * is clear; state 2 calls func_09B31A10_game_task(o, 0, 0) once that bit is
 * clear. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_09B31CC8_game_task(UnkObj_A *);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B653C8_game_task(Unk09C18FD0 *, UnkObj_A *, s32);

static inline u8 key_busy(Unk09AC46B0 *o) {
    return (o->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09B37FF8_game_task(Unk09AC46B0 *o) {
    if (func_09B31CC8_game_task((UnkObj_A *)o) == 0) {
        func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)o, 0, 0);
        return;
    }
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 = o->unk1D5 + 1;
        o->unk280 = 0;
        func_09AC5228_game_task((UnkObj_A *)o, 0x28, 0, 0);
        break;
    case 1:
        if (!func_08864408(40.0f, &o->unk80, 0)) {
            func_09AD9B50_game_task((UnkObj_A *)o, 0x60, 0);
        }
        if (func_08864348(36.0f, &o->unk80, 0)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 0x12);
        }
        if (func_08864348(64.0f, &o->unk80, 0)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 0x18);
        }
        if (func_08864348(86.0f, &o->unk80, 0)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 1);
        }
        if (!key_busy(o)) {
            o->unk1D5 = o->unk1D5 + 1;
            func_09AC5228_game_task((UnkObj_A *)o, 0x29, 0, 0);
        }
        break;
    case 2:
        if (!key_busy(o)) {
            o->unk1D5 = o->unk1D5 + 1;
            func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)o, 0, 0);
        }
        break;
    }
}
