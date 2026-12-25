/* unit_09B3A3C8: 0x09B3A3C8-0x09B3A638, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3A3C8_game_task.
 */
#include "unk_camera.h"
#include "unk_nodes.h"

/* func_09B3A3C8_game_task: steps the byte state at +0x1D5 through four
 * states. C++ for the virtual call at vtable +0x54. */

#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

/* The key-frame block at +0x80 is passed as a member address: a
 * (char *)o + 0x80 sum is kept in a saved register instead. */
struct Sub80 { char pad[4]; };
struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50();
    virtual u8 vfunc_54();
    char pad004[0x80 - 0x4];
    Sub80 sub80; /* 0x80 */
    char pad084[0xBC - 0x84];
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x280 - 0x1F8];
    u8 b280; /* 0x280 */
};

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09B31A10_game_task(Obj *o, s32 a1, s32 a2);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
u8 func_08864348(f32, UnkObj_A_80 *, s32);
u8 func_08864408(f32, UnkObj_A_80 *, s32);
void func_09B653C8_game_task(Unk09C18FD0 *, Obj *, s32);
void func_09B63C58_game_task(Unk09C18FD0 *, Obj *, char *, s32);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Obj *arg2);
void func_09B658B8_game_task(Unk09C18FD0 *, Obj *, s32, s32, s32, s32);

void func_09B3A3C8_game_task(Obj *o, s32 kind) {
    u8 flag;

    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        func_09AC5228_game_task(o, 0x29, 0, 0);
        break;
    case 1:
        if (func_08864348(26.0f, (UnkObj_A_80 *)&o->sub80, 0)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x1F);
        }
        if (func_08864348(102.0f, (UnkObj_A_80 *)&o->sub80, 0)) {
            o->state++;
            func_09AC5228_game_task(o, 0x29, 8, 0x16);
        }
        break;
    case 2:
        if (func_08864348(26.0f, (UnkObj_A_80 *)&o->sub80, 0)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x1F);
        }
        if ((u8)func_08864408(170.0f, (UnkObj_A_80 *)&o->sub80, 0) != 0) {
            if ((u8)func_08864408(180.0f, (UnkObj_A_80 *)&o->sub80, 0) != 0) {
                goto zero;
            }
            flag = 1;
        } else {
        zero:
            flag = 0;
        }
        if (flag) {
            o->w1F4 += 0xCCC;
        }
        if (o->vfunc_54() == 0) {
            if (func_08864348(200.0f, (UnkObj_A_80 *)&o->sub80, 0)) {
                func_09B63C58_game_task(D_09C18FD0_game_task, o, (char *)o + 0x200, 0x10);
                func_08812F90(D_089CBBE4, 5, o);
            }
        }
        if ((bool)(o->flagsBC & 1) == 0) {
            o->state++;
            func_09AC5228_game_task(o, 0x50, 0, 0);
            if ((u8)kind) {
                func_09B658B8_game_task(D_09C18FD0_game_task, o, 6, 0, 0, 0);
            }
        }
        break;
    case 3:
        if ((bool)(o->flagsBC & 1) == 0) {
            o->state++;
            func_09B31A10_game_task(o, 0, 0);
        }
        break;
    }
}
}
