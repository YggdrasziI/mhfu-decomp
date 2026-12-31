/* unit_09D28738: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28738_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"
#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern u8 func_09AD9A10(Unk09AC46B0 *o, s32 arg1, u8 flags);
extern void func_09B661E8(Unk09C18FD0 *arg0, Unk09AC46B0 *ent, s32 arg2);
extern void func_09D26158_em75(Unk089BB69C *p, s16 a1, s32 a2);
extern s32 func_09D262C0_em75(Unk089BB69C *p);

void func_09D28738_em75(Unk089BB69C *p, s32 arg1) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        p->unk410 &= ~2;
        break;
    case 1:
        p->unk1D5++;
        if (p->unk324[0] == 0x3F4) {
            func_09AC5228(p, 0x11, 1, 0x3C);
            p->unk1D5++;
            if (p->unk1E8 == 0x51) {
                func_09B661E8(D_09C18FD0_game_task, p, 0x1F);
            } else {
                func_09B661E8(D_09C18FD0_game_task, p, 6);
            }
        } else if (p->unk324[0] == 0x3F5) {
            func_09AC5228(p, 0x11, 1, 0x56);
            p->unk1D5++;
            if (p->unk1E8 == 0x51) {
                func_09B661E8(D_09C18FD0_game_task, p, 0x1F);
            } else {
                func_09B661E8(D_09C18FD0_game_task, p, 6);
            }
        } else {
            func_09AC5228(p, 0x11, 0, 0);
        }
        if (p->unk1E8 == 0x4B || p->unk1E8 == 0x51) {
            switch (arg1) {
            case 0:
                p->unk769 = 20;
                break;
            case 1:
                p->unk769 = 30;
                break;
            }
        } else {
            switch (arg1) {
            case 1:
                p->unk769 = 20;
                break;
            }
        }
        break;
    case 2:
        if (p->unk1E8 == 0x51) {
            if (func_08864348(40.0f, &p->unk80, 0)) {
                p->unk1D5++;
                func_09B661E8(D_09C18FD0_game_task, p, 0x1F);
            }
        } else if (p->unk1E8 == 0x4B) {
            if (func_08864348(40.0f, &p->unk80, 0)) {
                p->unk1D5++;
                func_09B661E8(D_09C18FD0_game_task, p, 6);
            }
        } else {
            if (func_08864348(70.0f, &p->unk80, 0)) {
                p->unk1D5++;
                func_09B661E8(D_09C18FD0_game_task, p, 6);
            }
        }
        /* fall through */
    case 3:
        if (func_09D262C0_em75(p)) {
            p->vfunc_88(0, 6, 1);
        } else if ((u8)func_09AD9A10(p, 0x40, 0) == 1) {
            p->unk1D5++;
            func_09D26158_em75(p, 1, 0);
        }
        break;
    }
}
}
