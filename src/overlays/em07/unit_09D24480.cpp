/* unit_09D24480: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24480_em07.
 * Close to func_09D25988_em58 (src/overlays/em58/unit_09D25988.c): owner read
 * from a descriptor, position copied, two more flags.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"

extern "C" {
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09C18FD0 *D_09C18FD0_game_task;

void Unk089BE8EC::func_09D24480_em07(Unk09D19760_19030_0 *d, s32 arg2)
{
    UnkObj_A *o;
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    o = d->unkC;
    this->unkC = 5;
    this->unkD = arg2;
    this->unk15 = o->unk1E6;
    this->unkF = o->unk1E9;
    this->unkC2 = o->unk324[0];
    this->unk10 = o;
    this->unk66 = o->unk1F4;
    this->unk90[0] = o->unk1F0;
    this->unk90[1] = o->unk1F4;
    this->unk90[2] = o->unk1F8;
    this->unk40.x = d->unk10.x;
    this->unk40.y = d->unk10.y;
    this->unk40.z = d->unk10.z;
    o->unk33D = 0;
    o->unk3F8 = 0;
    this->unk89 = 1;
    this->unkE0 = 0;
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

}
