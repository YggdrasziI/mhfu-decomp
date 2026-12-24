/* unit_09B38498: 0x09B38498-0x09B38708, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B38498_game_task.
 */
#include "unk_player.h"
#include "unk_nodes.h"

/* func_09B38498_game_task: steps the byte state at +0x1D5 through four
 * states (animation 0x2B/0x2C, key wait, target check, flag wait). C++ for
 * the virtual call at vtable +0x54. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct Tgt {
    char pad000[0x4];
    s32 flags4; /* 0x4 */
    char pad008[0x1E6 - 0x8];
    u16 h1E6; /* 0x1E6 */
};

struct Info {
    char pad000[0xC];
    u8 bC; /* 0xC */
};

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
    char pad1D6[0x280 - 0x1D6];
    u8 b280; /* 0x280 */
    char pad281[0x2E8 - 0x281];
    Tgt *tgt; /* 0x2E8 */
    Info *info; /* 0x2EC */
    char pad2F0[0x33D - 0x2F0];
    u8 b33D; /* 0x33D */
};

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09A4F0C4 *D_09A4F0C4;
void func_09B31A10_game_task(Obj *o, s32 a1, s32 a2);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
u8 func_08864348(f32, char *, s32);
void func_09B653C8_game_task(Unk09C18FD0 *, Obj *, s32);
UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
void func_09B38708_game_task(Obj *o, Tgt *t);

void func_09B38498_game_task(Obj *o, s32 a1, s32 a2) {
    Tgt *t;

    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        switch (a1) {
        case 0:
        default:
            func_09AC5228_game_task(o, 0x2B, 0, 0);
            break;
        case 1:
            func_09AC5228_game_task(o, 0x2C, 0, 0);
            break;
        }
        if (a2 == 1) {
            o->b33D = 0;
        }
        break;
    case 1:
        if (a1 != 1) {
            if (func_08864348(14.0f, (char *)o + 0x80, 0)) {
                if (a2 == 1) {
                    o->state++;
                } else {
                    o->state = 3;
                }
                if (o->vfunc_54() == 0) {
                    func_09B653C8_game_task(D_09C18FD0_game_task, o, 3);
                } else {
                    func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x15);
                }
            }
        } else {
            if (func_08864348(14.0f, (char *)o + 0x80, 0)) {
                if (a2 == 1) {
                    o->state++;
                } else {
                    o->state = 3;
                }
                if (o->vfunc_54() == 0) {
                    func_09B653C8_game_task(D_09C18FD0_game_task, o, 4);
                } else {
                    func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x16);
                }
            }
        }
        break;
    case 2:
        if (o->b33D != 0) {
            t = o->tgt;
            if (t != 0 && t->h1E6 < 4 && t == (Tgt *)func_088DCEBC(D_09A4F0C4, t->h1E6)
                && o->info->bC == 0x1B && (bool)(t->flags4 & 1) != 0) {
                o->state++;
                func_09B38708_game_task(o, o->tgt);
            }
        }
    case 3:
        if ((bool)(o->flagsBC & 1) == 0) {
            o->state = 4;
            func_09B31A10_game_task(o, 0, 0);
        }
        break;
    }
}
}
