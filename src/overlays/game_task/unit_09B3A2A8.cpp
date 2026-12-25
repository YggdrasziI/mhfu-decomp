/* unit_09B3A2A8: 0x09B3A2A8-0x09B3A3C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3A2A8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B3A2A8_game_task: when func_09B31D00_game_task returns 0, calls
 * func_09B31A10_game_task(obj, 0, 0); otherwise steps the byte state at
 * +0x1D5. C++ for the virtual call at vtable +0x54. */

#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
u8 func_09B31D00_game_task(Unk09AC46B0 *o);
void func_09B31A10_game_task(Unk09AC46B0 *o, s32 a1, s32 a2);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09B653C8_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
u8 func_09AD9A10_game_task(Unk09AC46B0 *, s32, u8);

void func_09B3A2A8_game_task(Unk09AC46B0 *o) {
    if (func_09B31D00_game_task(o) == 0) {
        func_09B31A10_game_task((Unk09AC46B0 *)o, 0, 0);
        return;
    }
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        func_09AC5228_game_task(o, 0x13, 0, 0);
        break;
    case 1:
        o->unk1D5++;
        if (o->vfunc_54() == 1) {
            func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x23);
        } else {
            func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x1D);
        }
    case 2:
        if (func_09AD9A10_game_task(o, 0x40, 0) == 1) {
            o->unk1D5++;
            func_09B31A10_game_task((Unk09AC46B0 *)o, 0, 0);
        }
        break;
    }
}
}
