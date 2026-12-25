/* unit_09B68D30: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B68D30_game_task.
 */
#include "unk_nodes.h"
#include "unk_player.h"
#include "unk_main.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A631A0 *D_08A631A0;
extern F2 D_09BFC960_game_task;
extern f32 D_09BFC968_game_task;
extern s32 __ptmf_test(f32 *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s16 func_088DA398(UnkObj_A *, u8);
extern void func_09B69058_game_task(Unk09C18FD0_502C *, UnkObj_A *);

void func_09B68D30_game_task(Unk09C18FD0_502C *o) {
    UnkObj_A *e;
    s16 v;

    e = func_088DCEBC(D_09A4F0C4, o->unk15);
    if (**(s16 **)&o->unk34 == 0x7E && o->unkD != 0x44) {
        func_09B69058_game_task(o, (UnkObj_A *)(char *)e);
    }
    if (e->unk33C != 0 || e->unk558 != 0) {
        o->unk1D += 1;
    }
    switch (o->unkD) {
    case 8:
        if (e->unk324 == *(s16 *)&o->unkC2 || e->unk324 == 0x57F) {
            return;
        }
        break;
    case 0x64:
        if (e->unk324 == *(s16 *)&o->unkC2 || e->unk324 == 0x57E) {
            return;
        }
        break;
    case 0xB:
    case 0x56:
        if (--o->unkC4 > 0) {
            return;
        }
        break;
    case 0x13:
        if (e->unk324 == *(s16 *)&o->unkC2) {
            o->unk1D = 0x63;
            return;
        }
        break;
    case 0x60:
    case 0x61:
        if (o->unk1D > 0) {
            return;
        }
        break;
    case 0x11:
        if (func_088900C4(D_08A631A0, 1) % 3 == 0) {
            v = func_088DA398((UnkObj_A *)(char *)e, 4);
            if (v > 0) {
                o->unk28 |= 2;
                o->unk2A = v;
            }
            v = func_088DA398((UnkObj_A *)(char *)e, 5);
            if (v > 0) {
                o->unk28 |= 4;
                o->unk2A = v;
            }
            v = func_088DA398((UnkObj_A *)(char *)e, 6);
            if (v > 0) {
                o->unk28 |= 1;
                o->unk2A = v;
            }
        } else {
            o->unk28 &= 0xFFF8;
        }
    default:
        if (e->unk324 == *(s16 *)&o->unkC2) {
            return;
        }
        break;
    }
    o->unk14 = 0;
        {
            F3 sp14;
            sp14.a = D_09BFC960_game_task.a;
            sp14.b = D_09BFC960_game_task.b;
            sp14.c = D_09BFC968_game_task;
            if (__ptmf_test((f32 *)&sp14) != 0) {
                o->unk78 = *(PMF *)&sp14;
            }
        }
}

}
