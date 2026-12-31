/* unit_09D2FE88: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2FE88_em20.
 * Close to func_09D303B8_em82 (src/overlays/em82/unit_09D303B8.c), with a
 * type-dependent extra copy.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_lists.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
}

void Unk089BEA4C::func_09D2FE88_em20(UnkObj_A *o, s32 arg2)
{
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    this->unkC = 0x11;
    this->unkD = arg2;
    this->unk15 = o->unk1E6;
    this->unkF = o->unk1E9;
    this->unkC2 = o->unk324[0];
    this->unk10 = o;
    this->unk66 = o->unk1F4;
    this->unk90[0] = o->unk1F0;
    this->unk90[1] = o->unk1F4;
    this->unk90[2] = o->unk1F8;
    this->unk90[3] = o->unk1FC;
    o->unk33D = 0;
    o->unk3F8 = 0;
    switch (arg2) {
    case 0x16:
        this->unk40.x = o->unk200.x;
        this->unk40.y = o->unk200.y;
        this->unk40.z = o->unk200.z;
        this->unk40.w = o->unk200.w;
        break;
    case 0x28:
        this->unk66 = o->unk1F4 + 0x8000;
        break;
    }
    g = D_09C18FD0_game_task;
    n = g->unk502C;
    if (n == 0) {
        g->unk502C = this;
    } else {
        this->unk4 = n;
        this->unk8 = 0;
        g->unk502C->unk8 = this;
        g->unk502C = this;
    }
    g->unk5030 = this;
    g->unk5034 += 1;
}
