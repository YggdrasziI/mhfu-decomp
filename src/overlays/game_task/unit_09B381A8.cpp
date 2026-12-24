/* unit_09B381A8: 0x09B381A8-0x09B38498, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B381A8_game_task.
 */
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

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50();
    virtual u8 vfunc_54();
    char pad004[0x80 - 0x4];
    char sub80[0xBC - 0x80]; /* 0x80, passed to func_08864348 */
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 b280; /* 0x280 */
    char pad281[0x414 - 0x281];
    s32 timer414; /* 0x414 */
};

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
void func_09B31A10_game_task(Obj *o, s32 a1, s32 a2);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
u8 func_08864348(f32, char *, s32);
void func_09B653C8_game_task(Unk09C18FD0 *, Obj *, s32);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Obj *arg2);
u8 func_09B44A38_game_task(Obj *o);
u8 func_09B31CC8_game_task(Obj *o);
u8 func_09B31D38_game_task(Obj *o);
void func_09B65030_game_task(Unk09C18FD0 *, Obj *);

void func_09B381A8_game_task(Obj *o, u8 kind) {
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        func_09AC5228_game_task(o, 0x2A, 0, 0);
        if (kind != 1) {
            o->timer414 = 0x14;
        } else {
            o->timer414 = 0x28;
        }
        break;
    case 1:
        o->timer414--;
        if (o->timer414 <= 0) {
            o->state++;
            func_09AC5228_game_task(o, 0x58, 0, 0);
        }
        break;
    case 2:
        if (func_08864348(20.0f, o->sub80, 0)) {
            if (func_09B44A38_game_task(o) == 1) {
                func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x2F);
            } else {
                func_09B653C8_game_task(D_09C18FD0_game_task, o, 2);
            }
        }
        if (o->vfunc_54() == 0) {
            if (func_08864348(30.0f, o->sub80, 0)) {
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
        if ((bool)(o->flagsBC & 1) == 0) {
            o->state++;
            func_09B31A10_game_task(o, 0, 0);
        }
        break;
    }
}
}
