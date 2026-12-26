/* unit_09B86DE8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B86DE8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_lists.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
}

void Unk089BD5D8::func_09B86DE8_game_task(UnkObj_A *o, s32 arg2)
{
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    this->unkC = 0xE;
    this->unkD = arg2;
    this->unk15 = o->unk1E6;
    this->unkF = o->unk1E9;
    this->unk10 = o;
    this->unk66 = o->unk1F4;
    this->unk18 = o->unk29A;
    this->func_09B87180_game_task(o);
    this->unk75 = 0;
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
