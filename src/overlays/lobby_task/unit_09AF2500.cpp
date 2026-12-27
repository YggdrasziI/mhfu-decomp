/* unit_09AF2500: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF2500_lobby_task.
 */
#include "unk_lists.h"

#pragma exceptions off

/* Constructor: base constructor, method table, then the four vertices of the sprite. */

typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad60[0x8];
    Unk089BB074_68 vtx[4];
} Obj;

extern "C" Unk089BB074_68 D_09B0D6E0_lobby_task[];

Unk089BB074::Unk089BB074() {
    Obj *o = (Obj *)this;
    s32 i;

    for (i = 0; i < 4; i++) {
        o->vtx[i].unk0 = D_09B0D6E0_lobby_task[i].unk0;
        o->vtx[i].unk4 = D_09B0D6E0_lobby_task[i].unk4;
        o->vtx[i].unk8 = D_09B0D6E0_lobby_task[i].unk8;
        o->vtx[i].unk9 = D_09B0D6E0_lobby_task[i].unk9;
        o->vtx[i].unkA = D_09B0D6E0_lobby_task[i].unkA;
        o->vtx[i].unkB = D_09B0D6E0_lobby_task[i].unkB;
        o->vtx[i].unkC = D_09B0D6E0_lobby_task[i].unkC;
        o->vtx[i].unk10 = D_09B0D6E0_lobby_task[i].unk10;
        o->vtx[i].unk14 = D_09B0D6E0_lobby_task[i].unk14;
    }
}
