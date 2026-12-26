/* unit_09B365A0: 0x09B365A0-0x09B36920, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B365A0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_camera.h"
#include "unk_nodes.h"

/* func_09B365A0_game_task: when func_09B31D00_game_task returns 0, calls
 * func_09B31A10_game_task(obj, 0, 0); otherwise steps the byte state at
 * +0x1D5 through four states, choosing speeds by the kind argument. C++ for
 * the virtual call at vtable +0x54. */

#pragma exceptions off
#pragma optimize_for_size off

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
void func_08865E40(Unk09AC46B0 *o);
u8 func_08864408(f32, UnkObj_A_80 *, s32);
u8 func_08864348(f32, UnkObj_A_80 *, s32);
void func_09B653C8_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
void func_09AC8DE0_game_task(Unk09AC46B0 *o, s32 *q);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Unk09AC46B0 *arg2);

void func_09B365A0_game_task(Unk089BCC44 *o, u8 kind) {
    Unk089BCC44_790 *q = &o->unk790;

    if (func_09B31D00_game_task(o) == 0) {
        func_09B31A10_game_task(o, 0, 0);
        return;
    }
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        o->unk5F7 = 0;
        func_09AC5228_game_task(o, 0x30, 0, 0);
        func_08865E40(o);
        break;
    case 1:
        if (func_08864408(26.0f, &o->unk80, 0)) {
            o->unk1D5++;
            o->unk280 = 2;
            switch (kind) {
            case 0:
                o->unk240.z = 4.0f;
                break;
            default:
            case 1:
                o->unk240.z = 44.0f;
                break;
            case 2:
                o->unk240.z = 76.0f;
                break;
            case 3:
                o->unk240.z = 75.0f;
                break;
            case 4:
                o->unk240.z = o->unk76C / 37.0f;
                break;
            }
            switch (kind) {
            default:
                if (o->unk220.y < 1.0f) {
                    o->unk240.y = 70.0f * o->unk220.y;
                    o->unk250.y = -5.5f * o->unk220.y;
                } else {
                    o->unk240.y = 70.0f;
                    o->unk250.y = -5.5f;
                }
                if (o->unk1E8 == 0x3E && kind - 1 < 2u) {
                    o->unk240.y = 50.0f;
                    o->unk250.y = -5.5f;
                }
                break;
            case 3:
                o->unk240.y = 30.0f;
                o->unk250.y = -1.0f;
                break;
            case 4:
                o->unk240.y = 100.0f;
                o->unk250.y = -5.5f;
                break;
            }
            q->unk10 = o->unk1F0;
            q->unk14 = o->unk1F4;
            q->unk18 = 0;
            o->unk523 = 1;
        }
        break;
    case 2:
        if (func_08864348(50.0f, &o->unk80, 0)) {
            if (kind != 4) {
                func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x21);
            } else {
                func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x2B);
            }
        }
        func_09AC8DE0_game_task(o, (s32 *)&q->unk10);
        if (o->unk200.y <= o->unk2CC) {
            o->unk200.y = o->unk2CC;
            o->unk1D5++;
            o->unk280 = 0;
            if (o->vfunc_54() == 1) {
                func_08812F90(D_089CBBE4, 2, o);
            } else {
                func_08812F90(D_089CBBE4, 5, o);
            }
            func_09AC5228_game_task(o, 0x31, 0, 0);
            if (kind == 4) {
                func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x2C);
            }
        }
        break;
    case 3:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5++;
            func_09B31A10_game_task(o, 0, 0);
        }
        break;
    }
}
}
