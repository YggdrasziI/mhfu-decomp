/* unit_09D303B8: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D303B8_em82.
 * Same code as func_09D2EFB8_em40 (src/overlays/em40/unit_09D2EFB8.c) plus the +0x9C copy.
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

void Unk089BF530::func_09D303B8_em82(UnkObj_A *o, s32 arg2)
{
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    this->unkC = 0x2F;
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
