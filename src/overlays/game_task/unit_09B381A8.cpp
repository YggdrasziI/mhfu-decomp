/* unit_09B381A8: 0x09B381A8-0x09B38498, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B381A8_game_task.
 */
#include "unk_objects.h"
#include "unk_camera.h"
#include "unk_nodes.h"

/* func_09B381A8_game_task: steps the byte state at +0x1D5 through three
 * states (start, countdown at +0x414, then a keyed phase with sound calls).
 * C++ for the virtual call at vtable +0x54. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09B31A10_game_task(Unk09AC46B0 *o, s32 a1, s32 a2);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
u8 func_08864348(f32, UnkObj_A_80 *, s32);
void func_09B653C8_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Unk09AC46B0 *arg2);
u8 func_09B44A38_game_task(Unk09AC46B0 *o);
u8 func_09B31CC8_game_task(Unk09AC46B0 *o);
u8 func_09B31D38_game_task(Unk09AC46B0 *o);
void func_09B65030_game_task(Unk09C18FD0 *, Unk09AC46B0 *);

void func_09B381A8_game_task(Unk09AC46B0 *o, u8 kind) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        func_09AC5228_game_task(o, 0x2A, 0, 0);
        if (kind != 1) {
            o->unk414 = 0x14;
        } else {
            o->unk414 = 0x28;
        }
        break;
    case 1:
        o->unk414--;
        if (o->unk414 <= 0) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 0x58, 0, 0);
        }
        break;
    case 2:
        if (func_08864348(20.0f, &o->unk80, 0)) {
            if (func_09B44A38_game_task(o) == 1) {
                func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x2F);
            } else {
                func_09B653C8_game_task(D_09C18FD0_game_task, o, 2);
            }
        }
        if (o->vfunc_54() == 0) {
            if (func_08864348(30.0f, &o->unk80, 0)) {
                switch (kind) {
                case 1:
                    if (func_09B44A38_game_task(o) == 1) {
                        func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x30);
                    } else {
                        func_09B653C8_game_task(D_09C18FD0_game_task, o, 8);
                    }
                    func_08812F90(D_089CBBE4, 5, o);
                    if (func_09B31CC8_game_task(o) == 1 || func_09B31D38_game_task(o) == 1) {
                        func_09B65030_game_task(D_09C18FD0_game_task, o);
                    }
                    break;
                default:
                    if (func_09B44A38_game_task(o) == 1) {
                        func_09B653C8_game_task(D_09C18FD0_game_task, o, 8);
                        func_08812F90(D_089CBBE4, 5, o);
                        if (func_09B31CC8_game_task(o) == 1 || func_09B31D38_game_task(o) == 1) {
                            func_09B65030_game_task(D_09C18FD0_game_task, o);
                        }
                    } else {
                        func_08812F90(D_089CBBE4, 3, o);
                        func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x19);
                    }
                    break;
                }
            }
        }
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5++;
            func_09B31A10_game_task((Unk09AC46B0 *)o, 0, 0);
        }
        break;
    }
}
}
