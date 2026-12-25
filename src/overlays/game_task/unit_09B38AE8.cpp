/* unit_09B38AE8: 0x09B38AE8-0x09B38D20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B38AE8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B38AE8_game_task: when func_09B31D00_game_task returns 1, calls
 * func_09B31A10_game_task(obj, 0, 0); otherwise steps the byte state at
 * +0x1D5 through three states. C++ for the virtual call at vtable +0x54. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
u8 func_09B31D00_game_task(Unk09AC46B0 *o);
u8 func_09B31CC8_game_task(Unk09AC46B0 *o);
void func_09B31A10_game_task(Unk09AC46B0 *o, s32 a1, s32 a2);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
u8 func_09AD9A10_game_task(Unk09AC46B0 *o, s32 a1, u8 a2);
u8 func_08864348(f32, char *, s32);
void func_09B653C8_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);

void func_09B38AE8_game_task(Unk09AC46B0 *o) {
    if (func_09B31D00_game_task(o) == 1) {
        func_09B31A10_game_task((Unk09AC46B0 *)o, 0, 0);
        return;
    }
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk1D6 = 0;
        o->unk280 = 0;
        func_09AC5228_game_task(o, 0x13, 0, 0);
        break;
    case 1:
        if (func_08864348(6.0f, (char *)o->unk80, 0)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, o, 0xF);
        }
        if (o->unk1D6 == 0 && func_09AD9A10_game_task(o, 0x80, 0) == 1) {
            o->unk1D5++;
            o->unk1D6++;
            func_09AC5228_game_task(o, 0x30, 0, 0);
        }
        break;
    case 2:
        if (func_09B31CC8_game_task(o) == 1) {
            if (func_08864348(10.0f, (char *)o->unk80, 0)) {
                func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x11);
            }
            if (func_08864348(20.0f, (char *)o->unk80, 0)) {
                if (o->vfunc_54() == 1) {
                    func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x1A);
                } else {
                    func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x5);
                }
            }
        } else if (func_08864348(22.0f, (char *)o->unk80, 0)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x25);
        }
        if ((bool)(o->unkBC & 1) == 0) {
            o->unk1D5++;
            func_09B31A10_game_task((Unk09AC46B0 *)o, 0, 0);
        }
        break;
    }
}
}
