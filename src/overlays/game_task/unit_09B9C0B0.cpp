/* unit_09B9C0B0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9C0B0_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
}

void Unk089BD94C::func_09B9C0B0_game_task(UnkObj_A *o, s32 kind) {
    Unk09C18FD0 *g;
    Unk09C18FD0_502C *n;

    this->unkC = 0x26;
    this->unkD = kind;
    this->unk15 = o->unk1E6;
    this->unkC2 = o->unk324[0];
    this->unk10 = o;
    this->unkF = o->unk1E9;
    this->unk66 = o->unk1F4;
    this->unkD0 = o->unk322;
    this->unk8A = 0;
    this->unk8B = 0;
    this->unk90[0] = o->unk1F0;
    this->unk90[1] = o->unk1F4;
    this->unk90[2] = o->unk1F8;
    this->unk90[3] = o->unk1FC;
    this->unk40.x = o->unk200.x;
    this->unk40.y = o->unk200.y;
    this->unk40.z = o->unk200.z;
    this->unk40.w = o->unk200.w;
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
