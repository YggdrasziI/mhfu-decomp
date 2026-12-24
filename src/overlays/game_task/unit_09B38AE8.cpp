/* unit_09B38AE8: 0x09B38AE8-0x09B38D20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B38AE8_game_task.
 */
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

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50();
    virtual u8 vfunc_54();
    char pad004[0x80 - 0x4];
    char sub80[0x3C]; /* 0x80 */
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    u8 b1D6; /* 0x1D6 */
    char pad1D7[0x280 - 0x1D7];
    u8 b280; /* 0x280 */
};

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
u8 func_09B31D00_game_task(Obj *o);
u8 func_09B31CC8_game_task(Obj *o);
void func_09B31A10_game_task(Obj *o, s32 a1, s32 a2);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
u8 func_09AD9A10_game_task(Obj *o, s32 a1, u8 a2);
u8 func_08864348(f32, char *, s32);
void func_09B653C8_game_task(Unk09C18FD0 *, Obj *, s32);

void func_09B38AE8_game_task(Obj *o) {
    if (func_09B31D00_game_task(o) == 1) {
        func_09B31A10_game_task(o, 0, 0);
        return;
    }
    switch (o->state) {
    case 0:
        o->state++;
        o->b1D6 = 0;
        o->b280 = 0;
        func_09AC5228_game_task(o, 0x13, 0, 0);
        break;
    case 1:
        if (func_08864348(6.0f, o->sub80, 0)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, o, 0xF);
        }
        if (o->b1D6 == 0 && func_09AD9A10_game_task(o, 0x80, 0) == 1) {
            o->state++;
            o->b1D6++;
            func_09AC5228_game_task(o, 0x30, 0, 0);
        }
        break;
    case 2:
        if (func_09B31CC8_game_task(o) == 1) {
            if (func_08864348(10.0f, o->sub80, 0)) {
                func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x11);
            }
            if (func_08864348(20.0f, o->sub80, 0)) {
                if (o->vfunc_54() == 1) {
                    func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x1A);
                } else {
                    func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x5);
                }
            }
        } else if (func_08864348(22.0f, o->sub80, 0)) {
            func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x25);
        }
        if ((bool)(o->flagsBC & 1) == 0) {
            o->state++;
            func_09B31A10_game_task(o, 0, 0);
        }
        break;
    }
}
}
