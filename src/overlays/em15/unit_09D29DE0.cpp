/* unit_09D29DE0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29DE0_em15.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_lists.h"

/* func_09D29DE0_em15: fills the object p from its owner o (type 0x10, kind
 * arg2, position) and links it at the tail of the list at D_09C18FD0_game_task+0x502C. */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
}

void Unk089BE974::func_09D29DE0_em15(UnkObj_A *o, s32 arg2)
{
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    this->unkC = 0x10;
    this->unkD = arg2;
    this->unk15 = o->unk1E6;
    this->unkF = o->unk1E9;
    this->unkC2 = o->unk324[0];
    this->unk10 = o;
    this->unk66 = o->unk1F4;
    this->unk90[0] = o->unk1F0;
    this->unk90[1] = o->unk1F4;
    this->unk90[2] = o->unk1F8;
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
