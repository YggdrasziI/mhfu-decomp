/* unit_09B39030: 0x09B39030-0x09B39250, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B39030_game_task.
 */
#include "unk_objects.h"
#include "unk_camera.h"
#include "unk_nodes.h"

/* func_09B39030_game_task: when func_09B31D00_game_task returns 0, calls
 * func_09B31A10_game_task(obj, 0, 0); otherwise steps the byte state at
 * +0x1D5 through three states. C++ for the virtual call at vtable +0x54. */

#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
u8 func_09B31D00_game_task(Unk09AC46B0 *o);
void func_09B31A10_game_task(Unk09AC46B0 *o, s32 a1, s32 a2);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
u8 func_08864408(f32, UnkObj_A_80 *, s32);
u8 func_08864348(f32, UnkObj_A_80 *, s32);
void func_09B653C8_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
void func_09B63C58_game_task(Unk09C18FD0 *, Unk09AC46B0 *, char *, s32);
void func_09B658B8_game_task(Unk09C18FD0 *, void *, s32, s32, s32, s32);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Unk09AC46B0 *arg2);

void func_09B39030_game_task(Unk09AC46B0 *o, s32 flag) {
    if (func_09B31D00_game_task(o) == 0) {
        func_09B31A10_game_task((Unk09AC46B0 *)o, 0, 0);
        return;
    }
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        func_09AC5228_game_task(o, 0x29, 0, 0);
        break;
    case 1:
        if (func_08864348(26.0f, &o->unk80, 0)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x1F);
        }
        {
            bool b;
            if (func_08864408(170.0f, &o->unk80, 0) != 0 &&
                func_08864408(180.0f, &o->unk80, 0) == 0) {
                b = 1;
            } else {
                b = 0;
            }
            if (b) {
                o->unk1F4 += 0xCCC;
            }
        }
        if (o->vfunc_54() == 0) {
            if (func_08864348(200.0f, &o->unk80, 0)) {
                func_09B63C58_game_task(D_09C18FD0_game_task, o, (char *)&o->unk200, 0x10);
                func_08812F90(D_089CBBE4, 5, o);
            }
        }
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x50, 0, 0);
            if ((u8)flag) {
                func_09B658B8_game_task(D_09C18FD0_game_task, o, 6, 0, 0, 0);
            }
        }
        break;
    case 2:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5++;
            func_09B31A10_game_task((Unk09AC46B0 *)o, 0, 0);
        }
        break;
    }
}
}
