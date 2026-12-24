/* unit_09B365A0: 0x09B365A0-0x09B36920, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B365A0_game_task.
 */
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

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50();
    virtual u8 vfunc_54();
    char pad004[0xBC - 0x4];
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x1F0 - 0x1E9];
    s32 w1F0; /* 0x1F0 */
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x204 - 0x1F8];
    f32 f204; /* 0x204 */
    char pad208[0x224 - 0x208];
    f32 f224; /* 0x224 */
    char pad228[0x244 - 0x228];
    f32 f244; /* 0x244 */
    f32 f248; /* 0x248 */
    char pad24C[0x254 - 0x24C];
    f32 f254; /* 0x254 */
    char pad258[0x280 - 0x258];
    u8 b280; /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x523 - 0x2D0];
    u8 b523; /* 0x523 */
    char pad524[0x5F7 - 0x524];
    u8 b5F7; /* 0x5F7 */
    char pad5F8[0x76C - 0x5F8];
    f32 f76C; /* 0x76C */
    char pad770[0x790 - 0x770];
    s32 sub790[7]; /* 0x790 */
};


extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
u8 func_09B31D00_game_task(Obj *o);
void func_09B31A10_game_task(Obj *o, s32 a1, s32 a2);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Obj *o);
u8 func_08864408(f32, char *, s32);
u8 func_08864348(f32, char *, s32);
void func_09B653C8_game_task(Unk09C18FD0 *, Obj *, s32);
void func_09AC8DE0_game_task(Obj *o, s32 *q);
void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, Obj *arg2);

void func_09B365A0_game_task(Obj *o, u8 kind) {
    s32 *q = o->sub790;

    if (func_09B31D00_game_task(o) == 0) {
        func_09B31A10_game_task(o, 0, 0);
        return;
    }
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        o->b5F7 = 0;
        func_09AC5228_game_task(o, 0x30, 0, 0);
        func_08865E40(o);
        break;
    case 1:
        if (func_08864408(26.0f, (char *)o + 0x80, 0)) {
            o->state++;
            o->b280 = 2;
            switch (kind) {
            case 0:
                o->f248 = 4.0f;
                break;
            default:
            case 1:
                o->f248 = 44.0f;
                break;
            case 2:
                o->f248 = 76.0f;
                break;
            case 3:
                o->f248 = 75.0f;
                break;
            case 4:
                o->f248 = o->f76C / 37.0f;
                break;
            }
            switch (kind) {
            default:
                if (o->f224 < 1.0f) {
                    o->f244 = 70.0f * o->f224;
                    o->f254 = -5.5f * o->f224;
                } else {
                    o->f244 = 70.0f;
                    o->f254 = -5.5f;
                }
                if (o->b1E8 == 0x3E && kind - 1 < 2u) {
                    o->f244 = 50.0f;
                    o->f254 = -5.5f;
                }
                break;
            case 3:
                o->f244 = 30.0f;
                o->f254 = -1.0f;
                break;
            case 4:
                o->f244 = 100.0f;
                o->f254 = -5.5f;
                break;
            }
            q[4] = o->w1F0;
            q[5] = o->w1F4;
            q[6] = 0;
            o->b523 = 1;
        }
        break;
    case 2:
        if (func_08864348(50.0f, (char *)o + 0x80, 0)) {
            if (kind != 4) {
                func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x21);
            } else {
                func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x2B);
            }
        }
        func_09AC8DE0_game_task(o, q + 4);
        if (o->f204 <= o->f2CC) {
            o->f204 = o->f2CC;
            o->state++;
            o->b280 = 0;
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
        if ((bool)(o->flagsBC & 1) == 0) {
            o->state++;
            func_09B31A10_game_task(o, 0, 0);
        }
        break;
    }
}
}
