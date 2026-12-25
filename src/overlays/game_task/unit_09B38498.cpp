/* unit_09B38498: 0x09B38498-0x09B38708, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B38498_game_task.
 */
#include "unk_objects.h"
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

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk09A4F0C4 *D_09A4F0C4;
void func_09B31A10_game_task(Unk09AC46B0 *o, s32 a1, s32 a2);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
u8 func_08864348(f32, UnkObj_A_80 *, s32);
void func_09B653C8_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
void func_09B38708_game_task(Unk09AC46B0 *o, Tgt *t);

void func_09B38498_game_task(Unk09AC46B0 *o, s32 a1, s32 a2) {
    Tgt *t;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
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
            o->unk33D = 0;
        }
        break;
    case 1:
        if (a1 != 1) {
            if (func_08864348(14.0f, &o->unk80, 0)) {
                if (a2 == 1) {
                    o->unk1D5++;
                } else {
                    o->unk1D5 = 3;
                }
                if (o->vfunc_54() == 0) {
                    func_09B653C8_game_task(D_09C18FD0_game_task, o, 3);
                } else {
                    func_09B653C8_game_task(D_09C18FD0_game_task, o, 0x15);
                }
            }
        } else {
            if (func_08864348(14.0f, &o->unk80, 0)) {
                if (a2 == 1) {
                    o->unk1D5++;
                } else {
                    o->unk1D5 = 3;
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
        if (o->unk33D != 0) {
            t = ((Tgt *)o->unk2E8);
            if (t != 0 && t->h1E6 < 4 && t == (Tgt *)func_088DCEBC(D_09A4F0C4, t->h1E6)
                && ((Info *)o->unk2EC)->bC == 0x1B && (bool)(t->flags4 & 1) != 0) {
                o->unk1D5++;
                func_09B38708_game_task(o, ((Tgt *)o->unk2E8));
            }
        }
    case 3:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5 = 4;
            func_09B31A10_game_task((Unk09AC46B0 *)o, 0, 0);
        }
        break;
    }
}
}
