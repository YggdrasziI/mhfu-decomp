/* unit_09B92B20: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B92B20_game_task.
 * Sets up the object at p (type 0x21) from o and links it at the list head.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
}

void Unk089BD83C::func_09B92B20_game_task(UnkObj_A *o, u8 arg2, u8 arg3) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    this->unkC = 0x21;
    this->unkD = arg2;
    this->unk8B = arg3;
    this->unk10 = o;
    this->unkF = o->unk1E9;
    this->unk15 = o->unk1E6;
    this->unk66 = o->unk1F4;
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
